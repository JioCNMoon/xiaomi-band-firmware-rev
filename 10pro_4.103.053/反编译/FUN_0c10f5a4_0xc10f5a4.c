// FUN_0c10f5a4 @ 0xc10f5a4  (thumb)

void FUN_0c10f5a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((cRam20101334 == '\0') || (iVar2 = func_0x0c113d74(0), iVar2 == 0)) {
    return;
  }
  do {
    uVar6 = 0;
    if (*(int *)(iVar2 + 0x2d0) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(iVar2 + 0x2b4) + uVar6 * 4);
        if (iVar7 != 0) {
          if (param_1 == 0) {
            FUN_0c10d74c(iVar7,0xf0000);
            if (cRam20101334 != '\0') {
              FUN_0c10e614(iVar7,0xf0000,0xff,cRam20101334,param_4);
            }
          }
          else if ((*(ushort *)(iVar7 + 0x32) & 0x3f0) != 0) {
            uVar4 = 0;
            iVar3 = *(int *)(iVar7 + 0xc);
            do {
              iVar5 = uVar4 * 8;
              uVar4 = uVar4 + 1;
              if (param_1 == *(int *)(*(int *)(iVar7 + 0xc) + iVar5)) {
                uVar4 = *(uint *)(iVar3 + 4) & 0xff0000;
                FUN_0c10d74c(iVar7,uVar4);
                if (cRam20101334 != '\0') {
                  FUN_0c10e614(iVar7,uVar4,0xff,cRam20101334,param_4);
                }
                break;
              }
              iVar3 = iVar3 + 8;
            } while (uVar4 != ((uint)*(ushort *)(iVar7 + 0x32) << 0x16) >> 0x1a);
          }
        }
        iVar3 = func_0x0c113d04(iVar7);
        if (iVar3 != 0) {
          iVar5 = 0;
          do {
            iVar1 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            FUN_0c10f504(param_1,*(undefined4 *)(**(int **)(iVar7 + 8) + iVar1));
          } while (iVar3 != iVar5);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(iVar2 + 0x2d0));
    }
    iVar2 = func_0x0c113d74(iVar2);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}


