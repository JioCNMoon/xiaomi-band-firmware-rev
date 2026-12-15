// FUN_0cb26cf8 @ 0xcb26cf8  (thumb)

void FUN_0cb26cf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar6 = param_1;
    iVar2 = param_2;
    FUN_0cb2710c();
LAB_0cb26d12:
    iVar1 = FUN_0cb27588(param_1);
    iVar4 = *(int *)(param_1 + 0x78);
    uVar3 = *(uint *)(param_1 + 0x14);
    if (iVar4 == 0x49444154) {
      if ((int)(uVar3 << 0x1f) < 0) goto LAB_0cb26d2c;
      do {
        FUN_0cb26bec(param_1);
LAB_0cb26d2c:
      } while (((*(char *)(param_1 + 0x9d) == '\x03') && (-1 < (int)(uVar3 << 0x1e))) ||
              ((int)(uVar3 << 0x1c) < 0));
      *(uint *)(param_1 + 0x14) = uVar3 | 4;
    }
    else {
      bVar5 = (int)(uVar3 << 0x1d) < 0;
      if (bVar5) {
        uVar3 = uVar3 | 0x2008;
      }
      if (bVar5) {
        *(uint *)(param_1 + 0x14) = uVar3;
      }
      if (iVar4 == 0x49484452) {
        FUN_0cb2723c(param_1,param_2);
        goto LAB_0cb26d12;
      }
      if (iVar4 == 0x49454e44) {
        FUN_0cb273e0(param_1,param_2,iVar1,0x49454e44,iVar6,iVar2);
        goto LAB_0cb26d12;
      }
    }
    iVar2 = FUN_0cb26aea(param_1,iVar4);
    if (iVar2 == 0) {
      if (iVar4 == 0x504c5445) {
        FUN_0cb272f8(param_1,param_2);
        iVar2 = iVar1;
      }
      else {
        if (iVar4 == 0x49444154) {
          *(int *)(param_1 + 0x88) = iVar1;
          return;
        }
        FUN_0cb27408(param_1,param_2,iVar1,0);
        iVar2 = iVar1;
      }
      goto LAB_0cb26d12;
    }
    FUN_0cb27408(param_1,param_2,iVar1,iVar2);
    iVar2 = iVar1;
    if (iVar4 == 0x504c5445) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 2;
      goto LAB_0cb26d12;
    }
    if (iVar4 != 0x49444154) goto LAB_0cb26d12;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}


