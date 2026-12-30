// FUN_0c65b478 @ 0xc65b478  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0c65b478(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int iStack_24;
  
  iVar4 = *(int *)(param_3 + 0x24);
  iStack_24 = 0;
  if (iVar4 == 0) {
    iVar2 = *(int *)(param_3 + 4);
    iVar4 = *(ushort *)(param_3 + 2) + 5;
    *(byte *)(iVar2 + iVar4) = *(byte *)(param_3 + 10) | 0x80;
    iVar4 = iVar4 + iVar2;
    *(undefined1 *)(iVar4 + 1) = 0xe2;
    *(undefined1 *)(iVar4 + 2) = 0;
    *(undefined1 *)(iVar4 + 3) = 0;
    uVar1 = *(undefined2 *)(param_3 + 2);
    *(undefined1 *)(iVar4 + 5) = 0x4f;
    *(char *)(iVar4 + 4) = (char)uVar1 + '\x02';
    *(char *)(iVar4 + 6) = (char)*(undefined2 *)(param_3 + 2);
    FUN_0c660ca8(iVar4 + 7,iVar2 + 5,*(undefined2 *)(param_3 + 2));
    uVar6 = *(ushort *)(param_3 + 2) + 7;
  }
  else {
    uVar6 = (uint)*(ushort *)(param_3 + 0x28);
    *param_2 = 4;
  }
  iVar2 = (**(code **)(param_1 + 8))
                    (iVar4,uVar6,*(undefined4 *)(param_4 + 2),*param_4,&iStack_24,120000);
  if ((iVar2 == 1) || (iStack_24 != 0)) {
    if ((*(char *)(*(int *)(param_4 + 2) + iStack_24 + -2) != -0x70) ||
       (*(char *)(*(int *)(param_4 + 2) + iStack_24 + -1) != '\0')) {
      iVar2 = *(int *)(param_3 + 0x24);
      goto joined_r0x0c65b504;
    }
    FUN_0c130d20(3,0x2cc17bd4);
    if (*(int *)(param_3 + 0x24) != 0) {
LAB_0c65b536:
      uVar3 = 0;
      uVar5 = 0;
      goto LAB_0c65b4d6;
    }
    iVar2 = FUN_0c660c8c(uVar6);
    *(int *)(param_3 + 0x24) = iVar2;
    if (iVar2 != 0) {
      FUN_0c660ca8(iVar2,iVar4,uVar6);
      *(short *)(param_3 + 0x28) = (short)uVar6;
      goto LAB_0c65b536;
    }
  }
  else {
    FUN_0c130d20(3,_FUN_0c65b5a4,0x2cd4fdc8);
    iVar2 = *(int *)(param_3 + 0x24);
joined_r0x0c65b504:
    if (iVar2 == 0) {
      iVar2 = FUN_0c660c8c(uVar6);
      *(int *)(param_3 + 0x24) = iVar2;
      if (iVar2 != 0) {
        FUN_0c660ca8(iVar2,iVar4,uVar6);
        *(short *)(param_3 + 0x28) = (short)uVar6;
      }
    }
  }
  uVar3 = 3;
  uVar5 = 3;
  *param_2 = 8;
LAB_0c65b4d6:
  *param_4 = 0;
  FUN_0c130d20(3,0x2cc17bf0,0x2cd4fdc8,uVar3);
  uRam200e0920 = uVar5;
  return uVar5;
}


