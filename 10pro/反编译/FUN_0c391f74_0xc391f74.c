// FUN_0c391f74 @ 0xc391f74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c391f74(void)

{
  undefined2 uVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r7;
  int *piVar7;
  int iVar8;
  int *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
code_r0x0c391f74:
  unaff_r7[4] = unaff_r7[4] + unaff_r4;
  iVar3 = unaff_r7[5] - unaff_r4;
  unaff_r7[5] = iVar3;
  do {
    if (iVar3 == 0) {
      iVar6 = *unaff_r7;
      iVar8 = unaff_r7[1];
      iVar3 = unaff_r7[2];
LAB_0c391e88:
      *(int *)((int)unaff_r9 + 0x2b) = unaff_r7[4];
      READCARD((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8);
      if (iVar6 < 0) {
        FUN_0c130d20(3,0x2cd12684);
        return;
      }
      FUN_0c110524(*(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0xc),0,iVar8,iVar6);
      if (-1 < extraout_r1) {
        iVar3 = FUN_0c112640(*(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0xc),iVar3,0x23);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cd126b8);
        }
        iVar3 = *(int *)(*unaff_r9 + -0xc) + (int)unaff_r9;
        FUN_0c110524(*(undefined4 *)(iVar3 + 0xc),iVar3,0,0);
        unaff_r9[1] = unaff_r9[1] + 1;
        if (*(char *)(unaff_r7[3] + 0x60) != '\0') {
          iVar3 = unaff_r7[3];
          uVar2 = *(uint *)(iVar3 + 0x62);
          uVar4 = *(undefined4 *)(iVar3 + 0x34);
          *(undefined1 *)((int)unaff_r7 + 0x125) = *(undefined1 *)(iVar3 + 0x61);
          *(undefined4 *)((int)unaff_r7 + 0x121) = uVar4;
          *(uint *)((int)unaff_r7 + 0x126) = uVar2;
          *(undefined1 *)(unaff_r7 + 0x48) = 1;
          FUN_0c130d20(6,0x2cd126cc,0x2cd12334,uVar2 & 0xffff);
          iVar3 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,unaff_r7 + 0x48,10);
          if (iVar3 == 10) {
            unaff_r9[1] = unaff_r9[1] + 1;
          }
          else {
            uVar4 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
            FUN_0c1245bc();
            FUN_0c130d20(3,0x2cd126e0,0x2cd12334,uVar4);
            unaff_r9[1] = unaff_r9[1] + 1;
          }
        }
        FUN_0c130d20(3,_FUN_0c391f88 + 0x3c4,_FUN_0c391f88,*(undefined2 *)((int)unaff_r9 + 0x16));
        iVar3 = iRam2cd1272c;
        uVar1 = uRam2cd112b8;
        unaff_r7[0x48] = iRam2cd12728;
        unaff_r7[0x49] = iVar3;
        FUN_0c2297a0(unaff_r9[0x5c],unaff_r7 + 0x48,uVar1);
        return;
      }
      FUN_0c130d20(3,0x2cd126a0);
      return;
    }
    iVar3 = FUN_0c391ab0();
    if (iVar3 == 0) {
      iVar6 = *unaff_r7;
      iVar8 = unaff_r7[1];
      iVar3 = unaff_r7[2];
      FUN_0c130d20(3,0x2cd125e0,0x2cd12334,
                   *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658));
      goto LAB_0c391e88;
    }
    *(undefined1 *)(unaff_r9 + 0x5f) = *(undefined1 *)((int)unaff_r7 + iVar3 + 0x1f);
    iVar6 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,unaff_r7 + 8,iVar3);
    if (iVar6 != iVar3) {
      iVar6 = *unaff_r7;
      iVar8 = unaff_r7[1];
      iVar3 = unaff_r7[2];
      uVar4 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
      FUN_0c1245bc();
      FUN_0c130d20(3,0x2cd12610,0x2cd12334,uVar4);
      goto LAB_0c391e88;
    }
    piVar5 = unaff_r7 + 0x48;
    func_0x0c4c8980(piVar5,0,0x200);
    unaff_r4 = 0;
    piVar7 = unaff_r7 + 8;
    do {
      while( true ) {
        FUN_0c12a8bc(unaff_r7 + 6,8,0x2cd12630,(char)*piVar7);
        iVar6 = func_0x0c4c85b0(piVar5);
        unaff_r4 = unaff_r4 + 1;
        FUN_0c130768(piVar5,unaff_r7 + 6,0x1ff - iVar6);
        if (((uint)(unaff_r11 * unaff_r4) >> 2 | unaff_r11 * unaff_r4 * 0x40000000) <= unaff_r10)
        break;
        piVar7 = (int *)((int)piVar7 + 1);
        if (unaff_r4 == iVar3) {
          if ((char)*piVar5 != '\0') {
            FUN_0c130d20(6,_FUN_0c391f88 + 0x300,_FUN_0c391f88,piVar5);
            goto code_r0x0c391f74;
          }
          goto LAB_0c391e74;
        }
      }
      FUN_0c130d20(6,_FUN_0c391f88 + 0x300,_FUN_0c391f88,piVar5);
      *(char *)piVar5 = '\0';
      piVar7 = (int *)((int)piVar7 + 1);
    } while (unaff_r4 != iVar3);
LAB_0c391e74:
    unaff_r7[4] = unaff_r7[4] + iVar3;
    iVar3 = unaff_r7[5] - iVar3;
    unaff_r7[5] = iVar3;
  } while( true );
}


