// FUN_0c047b6c @ 0xc047b6c  (thumb)

void FUN_0c047b6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if ((cRam2010319c == '\0') || (iVar2 = func_0x0c04cc4c(0), iVar2 == 0)) {
    return;
  }
  do {
    uVar7 = 0;
    if (*(int *)(iVar2 + 0x2d0) != 0) {
      do {
        iVar8 = *(int *)(*(int *)(iVar2 + 0x2b4) + uVar7 * 4);
        if ((*(ushort *)(iVar8 + 0x32) & 0x3f0) != 0) {
          iVar3 = *(int *)(iVar8 + 0xc);
          iVar5 = iVar3;
          if (param_1 == 0) {
LAB_0c047bce:
            uVar4 = FUN_0c045f70(iVar8,*(uint *)(iVar5 + 4) & 0xff0000);
            if (cRam2010319c != '\0') {
              FUN_0c0470ac(uVar4,0xf0000,0xff,cRam2010319c,param_4);
            }
          }
          else {
            uVar6 = 0;
            do {
              iVar1 = uVar6 * 8;
              uVar6 = uVar6 + 1;
              if (param_1 == *(int *)(iVar3 + iVar1)) goto LAB_0c047bce;
              iVar5 = iVar5 + 8;
            } while (uVar6 != ((uint)*(ushort *)(iVar8 + 0x32) << 0x16) >> 0x1a);
          }
        }
        iVar5 = func_0x0c04cc6c(iVar8);
        if (iVar5 != 0) {
          iVar3 = 0;
          do {
            iVar1 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            FUN_0c047714(param_1,*(undefined4 *)(**(int **)(iVar8 + 8) + iVar1));
          } while (iVar5 != iVar3);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar2 + 0x2d0));
    }
    iVar2 = func_0x0c04cc4c(iVar2);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}


