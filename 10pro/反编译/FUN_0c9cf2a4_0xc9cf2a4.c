// FUN_0c9cf2a4 @ 0xc9cf2a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9cf2a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,byte param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char acStack_29 [5];
  
  uVar8 = (uint)param_7;
  if (param_4 == 0) {
    FUN_0c130d20(3,0x2ccb26dc,0x2cb8991c,0x2cdbe094);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c9d54c4(param_4,param_5,param_6);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbcced0,0x2cb8991c,0x2cdbe094);
    }
    else {
      uVar9 = (uint)*(ushort *)(puVar1 + 0x14);
      if (uVar9 < 0xb) {
        iVar2 = func_0x0ca00710(0x2cdbe0ac,param_1);
        func_0x0ca000b8(iVar2,0);
        *(undefined4 *)(iVar2 + 0x44) = param_3;
        *(undefined4 **)(iVar2 + 0x48) = puVar1;
        *(undefined4 *)(iVar2 + 0x34) = param_5;
        *(undefined4 *)(iVar2 + 0x38) = param_6;
        *(int *)(iVar2 + 0x3c) = param_4;
        *(byte *)(iVar2 + 0x52) = param_7;
        *(undefined2 *)(iVar2 + 0x50) = 0x100;
        uVar6 = (uint)*(byte *)(puVar1 + 0x11);
        if ((int)(uVar6 << 0x1b) < 0) {
          func_0x0ca003b0(iVar2,*(undefined2 *)(puVar1 + 0x13),*(undefined2 *)((int)puVar1 + 0x4e));
          uVar6 = (uint)*(byte *)(puVar1 + 0x11);
        }
        if ((int)(uVar6 << 0x19) < 0) {
          func_0x0ca00228(iVar2,0);
          func_0x0ca003d8(iVar2,*(undefined1 *)((int)puVar1 + 0x5a));
          func_0x0ca007d8(iVar2,*(undefined1 *)((int)puVar1 + 0x5b),
                          *(undefined1 *)((int)puVar1 + 0x5d),*(undefined1 *)(puVar1 + 0x17));
          if (*(char *)((int)puVar1 + 0x5a) == '\0') {
            func_0x0ca006c8(iVar2,(int)*(short *)((int)puVar1 + 0x5e));
            uVar6 = (uint)*(byte *)(puVar1 + 0x11);
          }
          else {
            func_0x0ca00b38(iVar2,(int)*(short *)((int)puVar1 + 0x5e),0);
            uVar6 = (uint)*(byte *)(puVar1 + 0x11);
          }
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          func_0x0ca000c0(iVar2,2);
          func_0x0ca000c0(iVar2,0x4000);
          func_0x0ca002d0(iVar2,_FUN_0c9cf5d0,4,0);
        }
        if (uVar9 != 0) {
          iVar3 = SQRT1_2(uVar9 << 3);
          iVar4 = 0;
          *(int *)(iVar2 + 0x54) = iVar3;
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2ccb31d8,0x2cb8991c,0x2cdbe094,uVar9);
            return 0;
          }
          do {
            iVar3 = FUN_0c9d5294(param_4,*(undefined4 *)(puVar1[0x18] + iVar4 * 2 + 4),acStack_29);
            iVar10 = iVar4 * 2;
            if (iVar3 < 0) {
              FUN_0c130d20(3,0x2ccb25e8,0x2cb8991c,0x2cdbe094);
            }
            else {
              uVar6 = *(uint *)(puVar1[0x18] + iVar10 + 4);
              switch(acStack_29[0]) {
              case '\x02':
                iVar3 = FUN_0c9c9200(iVar2,param_4,param_5,(uVar8 & 0xf) << 0x13 | uVar6);
                break;
              default:
                goto LAB_0c9cf54e;
              case '\x04':
                iVar3 = FUN_0c9cc548(iVar2,param_2,param_4,param_5,uVar6,uVar8);
                break;
              case '\x05':
                iVar3 = FUN_0c9c8180(iVar2,param_2,param_3,param_4,param_5,uVar6,uVar8,0);
                uVar6 = (uint)*(byte *)(puVar1 + 0x11);
                if ((int)(uVar6 << 0x1b) < 0) {
                  func_0x0ca003b0(iVar3,0x200007d1);
                  uVar6 = (uint)*(byte *)(puVar1 + 0x11);
                }
                if (((int)(uVar6 << 0x1e) < 0) && (*(char *)(puVar1 + 0x16) != '\0')) {
                  airun_data_pb_sub(iVar3);
                }
                *(undefined1 *)(iVar2 + 0x58) = 1;
                break;
              case '\a':
                iVar3 = FUN_0c9cf2a4(iVar2,param_2,param_3,param_4,param_5,uVar6,uVar8);
                if (*(char *)(iVar3 + 0x58) != '\0') {
                  *(undefined1 *)(iVar2 + 0x58) = 1;
                }
                goto code_r0x0c9cf4c6;
              case '\b':
                iVar3 = FUN_0c9c86a0(iVar2,param_2,param_3,param_4,param_5,uVar6);
              }
              if (iVar3 == 0) {
LAB_0c9cf54e:
                iVar3 = 0;
              }
              else {
code_r0x0c9cf4c6:
                if (-1 < (int)((uint)*(byte *)(puVar1 + 0x11) << 0x19)) {
                  if (acStack_29[0] == '\x05') {
                    app_airun_data_init(iVar3,*(undefined2 *)(puVar1[0x18] + iVar10),
                                        *(undefined2 *)(puVar1[0x18] + iVar10 + 2));
                  }
                  else {
                    func_0x0ca003e0();
                  }
                }
              }
              *(int *)(*(int *)(iVar2 + 0x54) + iVar4) = iVar3;
              iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x48) + 0x60) + iVar10 + 8);
              iVar10 = *(int *)(iVar2 + 0x54);
              if (iVar3 == 0) {
                *(undefined4 *)(iVar10 + iVar4 + 4) = 0;
              }
              else {
                uVar5 = SQRT1_2(iVar3 << 2);
                iVar7 = 0;
                *(undefined4 *)(iVar10 + iVar4 + 4) = uVar5;
                do {
                  *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x54) + iVar4 + 4) + iVar7 * 4) =
                       0xffffffff;
                  iVar7 = iVar7 + 1;
                } while (iVar7 != iVar3);
              }
            }
            iVar4 = iVar4 + 8;
          } while (uVar9 << 3 != iVar4);
        }
        if (puVar1[0x10] == 0) {
          FUN_0c9cf168(iVar2);
        }
        else {
          uVar5 = FUN_0c9c70ac(param_4,param_5,puVar1[0x10],param_3,iVar2,&UNK_0ca8f279,iVar2);
          *(undefined4 *)(iVar2 + 0x4c) = uVar5;
        }
        iVar3 = func_0x0ca00838(iVar2);
        iVar4 = FUN_0c9c7368(*(undefined4 *)(iVar2 + 0x4c));
        if ((iVar4 != 0) && (0 < iVar3)) {
          iVar4 = 0;
          do {
            uVar5 = func_0x0ca00260(iVar2,iVar4);
            func_0x0ca000c0(uVar5,2);
            iVar4 = iVar4 + 1;
            func_0x0ca000c0(uVar5,0x4000);
          } while (iVar3 != iVar4);
        }
        if (*(char *)(iVar2 + 0x58) == '\0') {
          return iVar2;
        }
        if (-1 < (int)((uint)*(byte *)(puVar1 + 0x11) << 0x1e)) {
          return iVar2;
        }
        if (*(char *)(*(int *)(iVar2 + 0x48) + 0x58) != '\0') {
          func_0x0ca000c0(iVar2,0x10000);
          func_0x0ca002d0(iVar2,&UNK_0ca8f159,0x13,0);
          if (0 < iVar3) {
            iVar4 = 0;
            do {
              uVar5 = func_0x0ca00260(iVar2,iVar4);
              func_0x0ca000c0(uVar5,2);
              iVar4 = iVar4 + 1;
              func_0x0ca000c0(uVar5,0x4000);
            } while (iVar3 != iVar4);
            return iVar2;
          }
          return iVar2;
        }
        return iVar2;
      }
      FUN_0c130d20(3,0x2ccb3198,0x2cb8991c,0x2cdbe094,*puVar1);
      FUN_0c9d54f4(param_4,param_5,param_6);
    }
  }
  return 0;
}


