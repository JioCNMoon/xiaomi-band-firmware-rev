// FUN_0c8ca62c @ 0xc8ca62c  (thumb)

int FUN_0c8ca62c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,byte param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char acStack_29 [5];
  
  uVar10 = (uint)param_7;
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfeba8);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c8d23c8(param_4,param_5,param_6);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccb1d8c,0x2cc66bd0,0x2cdfeba8);
    }
    else {
      uVar8 = (uint)*(ushort *)(puVar1 + 0x14);
      if (uVar8 < 0xb) {
        iVar2 = func_0x0c595fc8(0x2cdfebc0,param_1);
        func_0x0c596460();
        *(undefined4 *)(iVar2 + 0x38) = param_6;
        *(undefined4 *)(iVar2 + 0x34) = param_5;
        *(int *)(iVar2 + 0x3c) = param_4;
        *(undefined4 *)(iVar2 + 0x44) = param_3;
        *(undefined4 **)(iVar2 + 0x48) = puVar1;
        *(byte *)(iVar2 + 0x52) = param_7;
        *(undefined2 *)(iVar2 + 0x50) = 0x100;
        uVar5 = (uint)*(byte *)(puVar1 + 0x11);
        if ((int)(uVar5 << 0x1b) < 0) {
          func_0x0c596248(iVar2,*(undefined2 *)(puVar1 + 0x13),*(undefined2 *)((int)puVar1 + 0x4e));
          uVar5 = (uint)*(byte *)(puVar1 + 0x11);
        }
        if ((int)(uVar5 << 0x19) < 0) {
          func_0x0c597700(iVar2,0);
          func_0x0c596128(iVar2,*(undefined1 *)((int)puVar1 + 0x5a));
          func_0x0c595d68(iVar2,*(undefined1 *)((int)puVar1 + 0x5b),
                          *(undefined1 *)((int)puVar1 + 0x5d),*(undefined1 *)(puVar1 + 0x17));
          if (*(char *)((int)puVar1 + 0x5a) == '\0') {
            func_0x0c597180(iVar2,(int)*(short *)((int)puVar1 + 0x5e));
            uVar5 = (uint)*(byte *)(puVar1 + 0x11);
          }
          else {
            func_0x0c596f00(iVar2,(int)*(short *)((int)puVar1 + 0x5e),0);
            uVar5 = (uint)*(byte *)(puVar1 + 0x11);
          }
        }
        if ((int)(uVar5 << 0x1e) < 0) {
          func_0x0c596cf0(iVar2,2);
          func_0x0c596cf0(iVar2,0x4000);
          func_0x0c595e50(iVar2,&UNK_0c8caa59,4,0);
          iVar6 = puVar1[0xe];
        }
        else {
          iVar6 = puVar1[0xe];
        }
        if ((iVar6 != 0) &&
           (iVar6 = FUN_0c8d23c8(*(undefined4 *)(iVar2 + 0x3c),param_5,
                                 *(undefined4 *)(*(int *)(iVar2 + 0x48) + 0x38)), iVar6 != 0)) {
          uVar4 = func_0x0c5965a8(iVar2);
          *(undefined4 *)(iVar2 + 0x5c) = uVar4;
          func_0x0c5963e8(uVar4,*(undefined4 *)(iVar6 + 0x10));
          func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x5c),1);
        }
        iVar6 = FUN_0c8fd198(uVar8 * 8);
        *(int *)(iVar2 + 0x54) = iVar6;
        if (iVar6 != 0) {
          if (uVar8 != 0) {
            iVar6 = 0;
            do {
              iVar3 = FUN_0c8d20e8(param_4,*(undefined4 *)(puVar1[0x18] + iVar6 * 2 + 4),acStack_29)
              ;
              iVar9 = iVar6 * 2;
              if (iVar3 < 0) {
                FUN_0ca4ef40(3,0,0x2ccc9ca8,0x2cc66bd0,0x2cdfeba8);
              }
              else {
                uVar5 = *(uint *)(puVar1[0x18] + iVar9 + 4);
                switch(acStack_29[0]) {
                case '\x02':
                  iVar3 = FUN_0c8c3f1c(iVar2,param_4,param_5,(uVar10 & 0xf) << 0x13 | uVar5);
                  break;
                default:
                  goto LAB_0c8ca82c;
                case '\x04':
                  iVar3 = FUN_0c8c75a8(iVar2,param_2,param_4,param_5,uVar5,uVar10);
                  break;
                case '\x05':
                  iVar3 = FUN_0c8c2cdc(iVar2,param_2,param_3,param_4,param_5,uVar5,uVar10,0);
                  uVar5 = (uint)*(byte *)(puVar1 + 0x11);
                  if ((int)(uVar5 << 0x1b) < 0) {
                    func_0x0c596248(iVar3,0x200007d1);
                    uVar5 = (uint)*(byte *)(puVar1 + 0x11);
                  }
                  if (((int)(uVar5 << 0x1e) < 0) && (*(char *)(puVar1 + 0x16) != '\0')) {
                    FUN_0c8c2f80(iVar3);
                  }
                  *(undefined1 *)(iVar2 + 0x58) = 1;
                  break;
                case '\a':
                  iVar3 = FUN_0c8ca62c(iVar2,param_2,param_3,param_4,param_5,uVar5,uVar10);
                  if (*(char *)(iVar3 + 0x58) != '\0') {
                    *(undefined1 *)(iVar2 + 0x58) = 1;
                  }
                  goto code_r0x0c8ca71a;
                case '\b':
                  iVar3 = FUN_0c8c3258(iVar2,param_2,param_3,param_4,param_5,uVar5);
                }
                if (iVar3 == 0) {
LAB_0c8ca82c:
                  iVar3 = 0;
                }
                else {
code_r0x0c8ca71a:
                  if (-1 < (int)((uint)*(byte *)(puVar1 + 0x11) << 0x19)) {
                    if (acStack_29[0] == '\x05') {
                      FUN_0c8c2fc0(iVar3,*(undefined2 *)(puVar1[0x18] + iVar9),
                                   *(undefined2 *)(puVar1[0x18] + iVar9 + 2));
                    }
                    else {
                      func_0x0c595e38();
                    }
                  }
                }
                *(int *)(*(int *)(iVar2 + 0x54) + iVar6) = iVar3;
                iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x48) + 0x60) + iVar9 + 8);
                iVar9 = *(int *)(iVar2 + 0x54);
                if (iVar3 == 0) {
                  *(undefined4 *)(iVar9 + iVar6 + 4) = 0;
                }
                else {
                  uVar4 = FUN_0c8fd198(iVar3 << 2);
                  iVar7 = 0;
                  *(undefined4 *)(iVar9 + iVar6 + 4) = uVar4;
                  do {
                    *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x54) + iVar6 + 4) + iVar7 * 4) =
                         0xffffffff;
                    iVar7 = iVar7 + 1;
                  } while (iVar7 != iVar3);
                }
              }
              iVar6 = iVar6 + 8;
            } while (uVar8 * 8 != iVar6);
          }
          if (puVar1[0x10] == 0) {
            FUN_0c8ca4e4(iVar2);
          }
          else {
            uVar4 = FUN_0c8c1754(param_4,param_5,puVar1[0x10],param_3,iVar2,0xc8ca5f9,iVar2);
            *(undefined4 *)(iVar2 + 0x4c) = uVar4;
          }
          iVar6 = func_0x0c596478(iVar2);
          iVar3 = FUN_0c8c1a28(*(undefined4 *)(iVar2 + 0x4c));
          if ((iVar3 != 0) && (0 < iVar6)) {
            iVar3 = 0;
            do {
              uVar4 = func_0x0c597210(iVar2,iVar3);
              func_0x0c596cf0(uVar4,2);
              iVar3 = iVar3 + 1;
              func_0x0c596cf0(uVar4,0x4000);
            } while (iVar6 != iVar3);
          }
          if (*(char *)(iVar2 + 0x58) == '\0') {
            return iVar2;
          }
          if (-1 < (int)((uint)*(byte *)(puVar1 + 0x11) << 0x1e)) {
            return iVar2;
          }
          if (*(char *)(*(int *)(iVar2 + 0x48) + 0x58) == '\0') {
            return iVar2;
          }
          func_0x0c596cf0(iVar2,0x10000);
          func_0x0c595e50(iVar2,0xc8ca359,0x15,0);
          if (iVar6 < 1) {
            return iVar2;
          }
          iVar3 = 0;
          do {
            uVar4 = func_0x0c597210(iVar2,iVar3);
            func_0x0c596cf0(uVar4,2);
            iVar3 = iVar3 + 1;
            func_0x0c596cf0(uVar4,0x4000);
          } while (iVar6 != iVar3);
          return iVar2;
        }
        FUN_0ca4ef40(3,0,0x2ccca848,0x2cc66bd0,0x2cdfeba8,uVar8);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccca808,0x2cc66bd0,0x2cdfeba8,*puVar1);
        FUN_0c8d2404(param_4,param_5,param_6);
      }
    }
  }
  return 0;
}


