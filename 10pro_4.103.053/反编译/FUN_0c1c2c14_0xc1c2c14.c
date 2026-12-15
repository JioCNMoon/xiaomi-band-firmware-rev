// FUN_0c1c2c14 @ 0xc1c2c14  (thumb)

undefined4 FUN_0c1c2c14(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined1 *puStack_38;
  uint uStack_34;
  
  uVar1 = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (1 < param_2) {
    iVar5 = 1;
    do {
      if (*(char *)param_3[iVar5] != '-') break;
      iVar6 = FUN_0c1c2ae4(param_1,param_3 + iVar5);
      iVar5 = iVar5 + iVar6;
      if (iVar6 < 0) goto LAB_0c1c2c98;
    } while (iVar5 < param_2);
    if (iVar5 + 1 < param_2) {
      uVar2 = FUN_0ca48520(param_3[iVar5],0,0x10);
      uVar3 = FUN_0ca48520(param_3[iVar5 + 1],0,0x10);
      if (((uVar2 | uVar3) < 0x80) && ((int)uVar2 <= (int)uVar3)) {
        if (param_2 == iVar5 + 2) {
          iVar5 = FUN_0c1c3588(*(undefined1 *)(param_1 + 1));
          if (iVar5 < 0) {
            FUN_0c1c25ec(param_1,0x2cbbfc5c,*(undefined1 *)(param_1 + 1));
          }
          else {
            if (*(char *)(param_1 + 5) == '\0') {
              FUN_0c1c25ec(param_1,0x2cbbfc74);
            }
            iVar6 = 0x10;
            FUN_0c1c25ec(param_1,0x2cbbfd0c);
            do {
              FUN_0c1c25ec(param_1,0x2cbbfd44,iVar6 + -0x10);
              iVar4 = iVar6 + -0x10;
              do {
                while ((iVar7 = iVar4, (int)uVar2 <= iVar7 && (iVar7 <= (int)uVar3))) {
                  uStack_40 = *(undefined4 *)(param_1 + 8);
                  uStack_3c = (undefined2)iVar7;
                  bVar8 = *(char *)(param_1 + 5) == '\0';
                  if (bVar8) {
                    uStack_41 = *(undefined1 *)(param_1 + 2);
                    puStack_38 = &uStack_41;
                  }
                  else {
                    puStack_38 = (undefined1 *)0x0;
                  }
                  uStack_34 = (uint)bVar8;
                  uStack_3a = (ushort)bVar8;
                  iVar4 = FUN_0c1c35b0(iVar5,&uStack_40,1);
                  if (iVar4 == 0) {
                    FUN_0c1c25ec(param_1,0x2cbbfd4c,iVar7);
                  }
                  else {
                    FUN_0c1c25ec(param_1,0x2cbbfd54);
                  }
                  FUN_0c1c2a84(param_1);
                  iVar4 = iVar7 + 1;
                  if (iVar7 + 1 == iVar6) goto LAB_0c1c2d6e;
                }
                FUN_0c1c25ec(param_1,0x2cbd8b08);
                iVar4 = iVar7 + 1;
              } while (iVar7 + 1 != iVar6);
LAB_0c1c2d6e:
              FUN_0c1c25ec(param_1,0x2cd03408);
              FUN_0c1c2a84(param_1);
              iVar6 = iVar7 + 0x11;
            } while (iVar7 != 0x7f);
            FUN_0ca2661c(iVar5);
          }
        }
        else {
          FUN_0c1c25ec(param_1,0x2cd76af8,*param_3);
        }
      }
      else {
        FUN_0c1c25ec(param_1,0x2cd76b3c,*param_3);
      }
      goto LAB_0c1c2c98;
    }
  }
  FUN_0c1c25ec(param_1,0x2cd76b80,*param_3);
LAB_0c1c2c98:
  if (*(char *)(param_1 + 2) == '\0') {
    *(undefined1 *)(param_1 + 2) = uVar1;
  }
  return 0;
}


