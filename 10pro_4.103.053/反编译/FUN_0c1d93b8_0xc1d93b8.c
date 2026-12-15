// FUN_0c1d93b8 @ 0xc1d93b8  (thumb)

undefined4 FUN_0c1d93b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [516];
  
  iVar1 = FUN_0ca53f70(0x2cbcb814,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca46f2c(0x2cbcb814,0x2cd21a40);
    if (iVar1 != 0) {
      uVar8 = 0;
LAB_0c1d93e8:
      iVar2 = FUN_0ca475c8(auStack_228,0x200,iVar1);
      do {
        if (iVar2 == 0) {
          uVar5 = 0xffffffff;
LAB_0c1d949e:
          FUN_0ca47014(iVar1);
          return uVar5;
        }
        iVar2 = FUN_0ca4ebcc(auStack_228,0x2cbe8ba0,auStack_22c);
        iVar3 = FUN_0ca4ebcc(0,0x2cd03408,auStack_22c);
        if ((iVar2 == 0) || (iVar3 == 0)) goto LAB_0c1d93e8;
        iVar6 = 0;
        puVar7 = (undefined4 *)0x2cd780d4;
        do {
          iVar4 = func_0x0c597140(iVar2,*puVar7);
          while (puVar7 = puVar7 + 1, iVar4 == 0) {
            if (iVar6 == 2) {
              FUN_0ca4ecfc(param_1 + 0x80,iVar3,0x40);
              uVar8 = uVar8 | 4;
            }
            else {
              if (iVar6 == 3) {
                uVar8 = uVar8 | 8;
                FUN_0ca4ecfc(param_1,iVar3,0x40);
                if (uVar8 != 0xf) goto LAB_0c1d93e8;
                goto LAB_0c1d949c;
              }
              if (iVar6 == 1) {
                uVar8 = uVar8 | 2;
                FUN_0ca4ecfc(param_1 + 0x40,iVar3);
              }
              else {
                FUN_0ca4ecfc(param_1 + 0xc0,iVar3);
                uVar8 = uVar8 | 1;
              }
            }
            if (uVar8 == 0xf) goto LAB_0c1d949c;
            iVar6 = iVar6 + 1;
            iVar4 = func_0x0c597140(iVar2,*puVar7);
          }
          if (uVar8 == 0xf) {
LAB_0c1d949c:
            uVar5 = 0;
            goto LAB_0c1d949e;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 4);
        iVar2 = FUN_0ca475c8(auStack_228,0x200,iVar1);
      } while( true );
    }
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbcb844,0x2cbcb188,0x2cd780bc,0x2cbcb814,*puVar7);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcb828,0x2cbcb188,0x2cd780bc,0x2cbcb814);
  }
  return 0xffffffff;
}


