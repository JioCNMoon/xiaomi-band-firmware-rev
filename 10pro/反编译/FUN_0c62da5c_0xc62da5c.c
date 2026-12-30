// FUN_0c62da5c @ 0xc62da5c  (thumb)

undefined4 FUN_0c62da5c(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  undefined1 *puStack_30;
  uint uStack_2c;
  
  uVar1 = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (1 < param_2) {
    iVar5 = 1;
    do {
      if (*(char *)param_3[iVar5] != '-') break;
      iVar6 = FUN_0c62d92c(param_1,param_3 + iVar5);
      iVar5 = iVar5 + iVar6;
      if (iVar6 < 0) goto LAB_0c62dae0;
    } while (iVar5 < param_2);
    if (iVar5 + 1 < param_2) {
      uVar2 = sgateway(param_3[iVar5],0,0x10);
      uVar3 = sgateway(param_3[iVar5 + 1],0,0x10);
      if (((uVar2 | uVar3) < 0x80) && ((int)uVar2 <= (int)uVar3)) {
        if (param_2 == iVar5 + 2) {
          iVar5 = FUN_0c62e3d0(*(undefined1 *)(param_1 + 1));
          if (iVar5 < 0) {
            FUN_0c62d438(param_1,0x2cc07134,*(undefined1 *)(param_1 + 1));
          }
          else {
            if (*(char *)(param_1 + 5) == '\0') {
              FUN_0c62d438(param_1,0x2cc0714c);
            }
            iVar6 = 0x10;
            FUN_0c62d438(param_1,0x2cc071e4);
            do {
              FUN_0c62d438(param_1,0x2cc0721c,iVar6 + -0x10);
              iVar4 = iVar6 + -0x10;
              do {
                while ((iVar7 = iVar4, (int)uVar2 <= iVar7 && (iVar7 <= (int)uVar3))) {
                  uStack_38 = *(undefined4 *)(param_1 + 8);
                  uStack_34 = (undefined2)iVar7;
                  bVar8 = *(char *)(param_1 + 5) == '\0';
                  if (bVar8) {
                    uStack_39 = *(undefined1 *)(param_1 + 2);
                    puStack_30 = &uStack_39;
                  }
                  else {
                    puStack_30 = (undefined1 *)0x0;
                  }
                  uStack_2c = (uint)bVar8;
                  uStack_32 = (ushort)bVar8;
                  iVar4 = FUN_0c62e3f4(iVar5,&uStack_38,1);
                  if (iVar4 == 0) {
                    FUN_0c62d438(param_1,0x2cb24b50,iVar7);
                  }
                  else {
                    FUN_0c62d438(param_1,0x2cc07224);
                  }
                  FUN_0c62d8d0(param_1);
                  iVar4 = iVar7 + 1;
                  if (iVar7 + 1 == iVar6) goto LAB_0c62dbb6;
                }
                FUN_0c62d438(param_1,0x2cb5104c);
                iVar4 = iVar7 + 1;
              } while (iVar7 + 1 != iVar6);
LAB_0c62dbb6:
              FUN_0c62d438(param_1,0x2cb32300);
              FUN_0c62d8d0(param_1);
              iVar6 = iVar7 + 0x11;
            } while (iVar7 != 0x7f);
            FUN_0c0f9e48(iVar5);
          }
        }
        else {
          FUN_0c62d438(param_1,0x2cd48084,*param_3);
        }
      }
      else {
        FUN_0c62d438(param_1,0x2cd480c8,*param_3);
      }
      goto LAB_0c62dae0;
    }
  }
  FUN_0c62d438(param_1,0x2cd4810c,*param_3);
LAB_0c62dae0:
  if (*(char *)(param_1 + 2) == '\0') {
    *(undefined1 *)(param_1 + 2) = uVar1;
  }
  return 0;
}


