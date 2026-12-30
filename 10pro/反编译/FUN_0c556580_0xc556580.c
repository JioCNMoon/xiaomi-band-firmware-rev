// FUN_0c556580 @ 0xc556580  (thumb)

int FUN_0c556580(int param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int iVar3;
  int unaff_r7;
  uint uVar4;
  undefined1 *puVar5;
  uint uStack_108;
  uint uStack_104;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined4 uStack_80;
  byte abStack_7c [4];
  undefined1 auStack_78 [84];
  
  *(int *)(unaff_r6 + param_1) = param_1;
  *(int *)(param_3 + unaff_r4) = unaff_r4;
  *(int *)(unaff_r6 + 0x78) = unaff_r4;
  *(int *)(unaff_r7 + unaff_r4) = unaff_r4;
  *(int *)(param_4 + -0x76ff1633) = unaff_r4;
  *(int *)(param_4 + unaff_r4) = unaff_r4;
  if ((param_1 == 0) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2cbd4ef0,0x2cbd4ddc,0x2cd3679c);
  }
  else {
    iVar1 = aKz(0x2cbd5030,0x2cbd5114);
    if (iVar1 != 0) {
      FUN_0c12ba30();
      iVar3 = 0;
      do {
        uStack_108 = 0;
        uStack_104 = 0;
        iVar2 = FUN_0c12afd0(&uStack_108,4,1,iVar1);
        if (iVar2 != 1) {
          iVar3 = -1;
          FUN_0c130d20(3,0x2cbd4f08,0x2cbd4ddc,0x2cd367fc,uStack_108);
          uVar4 = (uint)abStack_7c[0];
LAB_0c5566f4:
          FUN_0c130d20(6,0x2cbd51ac,0x2cbd4ddc,0x2cd3679c,iVar3,uVar4);
          iVar3 = -1;
LAB_0c556708:
          FUN_0c12aea0(iVar1);
          return iVar3;
        }
        iVar2 = FUN_0c12afd0(&uStack_104,4,1,iVar1);
        if (iVar2 != 1) {
          FUN_0c130d20(3,0x2cbd4f24,0x2cbd4ddc,0x2cd367fc,uStack_104);
          iVar3 = -1;
          uVar4 = (uint)abStack_7c[0];
          goto LAB_0c5566f4;
        }
        iVar2 = FUN_0c12ba08(iVar1);
        if (iVar2 != 0) {
          FUN_0c130d20(6,0x2cbd4f44,0x2cbd4ddc,0x2cd367fc);
          iVar3 = -1;
          uVar4 = (uint)abStack_7c[0];
          goto LAB_0c5566f4;
        }
        if (0x3f < (uStack_108 | uStack_104)) {
          FUN_0c130d20(3,0x2cbd4f58,0x2cbd4ddc,0x2cd367fc,uStack_108,uStack_104);
          iVar3 = -1;
          uVar4 = (uint)abStack_7c[0];
          goto LAB_0c5566f4;
        }
        func_0x0c4c9520(auStack_100,0,0xd8);
        uVar4 = FUN_0c12afd0(auStack_100,1,uStack_108,iVar1);
        if (uVar4 != uStack_108) {
          FUN_0c130d20(3,0x2cbd4f8c,0x2cbd4ddc,0x2cd367fc);
          iVar3 = -1;
          uVar4 = (uint)abStack_7c[0];
          goto LAB_0c5566f4;
        }
        auStack_100[uVar4] = 0;
        uVar4 = FUN_0c12afd0(auStack_c0,1,uStack_104,iVar1);
        if (uVar4 != uStack_104) {
          FUN_0c130d20(3,0x2cbd4fa4,0x2cbd4ddc,0x2cd367fc);
          iVar3 = -1;
          uVar4 = (uint)abStack_7c[0];
          goto LAB_0c5566f4;
        }
        puVar5 = auStack_c0;
        auStack_c0[uVar4] = 0;
        FUN_0c130d20(6,0x2cbd4fc4,0x2cbd4ddc,0x2cd367fc,auStack_100,puVar5);
        FUN_0c12afd0(&uStack_80,4,1,iVar1);
        FUN_0c12afd0(abStack_7c,1,1,iVar1);
        if (0x14 < abStack_7c[0]) {
          FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc,abStack_7c[0],puVar5);
          iVar3 = -1;
          uVar4 = (uint)abStack_7c[0];
          goto LAB_0c5566f4;
        }
        FUN_0c12afd0(auStack_78,4,abStack_7c[0],iVar1);
        iVar2 = func_0x0c4c9518(param_1,auStack_100);
        if (iVar2 == 0) {
          uVar4 = (uint)abStack_7c[0];
          if (0x14 < uVar4) goto LAB_0c5566f4;
          *param_2 = uStack_80;
          *param_3 = abStack_7c[0];
          if (uVar4 != 0) {
            func_0x0c4c8db0(param_4,auStack_78,uVar4 << 2);
          }
          FUN_0c130ab8(param_5,auStack_c0,0x40);
          FUN_0c130d20(6,0x2cbd5188,0x2cbd4ddc,0x2cd3679c,param_5,auStack_c0);
          goto LAB_0c556708;
        }
        iVar3 = iVar3 + 1;
      } while( true );
    }
    FUN_0c130d20(3,0x2cbd511c,0x2cbd4ddc,0x2cd3679c);
  }
  return -1;
}


