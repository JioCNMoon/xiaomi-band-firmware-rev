// FUN_0c77cda0 @ 0xc77cda0  (thumb)

void FUN_0c77cda0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte abStack_21 [5];
  
  if ((((piRam2013c488 == (int *)0x0) ||
       (uVar3 = (uint)(param_3 << 0x10) >> 0x18, (uVar3 & 0x18) != 0)) ||
      (iVar5 = *(int *)(*piRam2013c488 + ((uVar3 & 0x1f) + 2) * 4), iVar5 == 0)) ||
     ((*(uint *)(iVar5 + 8) & 0xff00) != 0x300)) goto LAB_0c77cdde;
  for (puVar4 = *(undefined4 **)(iVar5 + 0x68); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[-1]) {
    if ((undefined *)*puVar4 == &UNK_0c83cda1) {
      FUN_0c72af30(iVar5 + 0x68,puVar4);
      status_init(puVar4 + -1);
      break;
    }
  }
  if (uVar3 == 3) {
    abStack_21[0] = *(byte *)(param_4 + 2);
    if (abStack_21[0] == 10) {
      abStack_21[0] = 4;
    }
    else if (abStack_21[0] < 0xb) {
      if (abStack_21[0] != 0) {
        abStack_21[0] = 0xe;
      }
    }
    else if ((byte)(abStack_21[0] + 0x3e) < 4) {
      abStack_21[0] = 1;
    }
    else {
      abStack_21[0] = 0xe;
    }
    if (*(code **)*piRam2013c488 != (code *)0x0) {
      (**(code **)*piRam2013c488)(*(undefined4 *)(iVar5 + 8),10,abStack_21);
    }
    goto LAB_0c77cdde;
  }
  bVar1 = *(byte *)(iVar5 + 0xe);
  uVar2 = *(ushort *)(iVar5 + 0xc);
  uVar3 = (uint)uVar2;
  if (2 < bVar1) {
    if (*(char *)(param_4 + 2) == '\0') {
      uVar3 = uVar3 | 1;
      *(short *)(iVar5 + 0xc) = (short)uVar3;
    }
    else if ((int)(uVar3 << 0x1e) < 0) {
      FUN_0c77e200(iVar5,0);
      uVar2 = *(ushort *)(iVar5 + 0xc);
      goto LAB_0c77ce58;
    }
    uVar2 = (ushort)uVar3;
    if (bVar1 == 3) {
      if (*(char *)(iVar5 + 0x16) == '\0') {
        FUN_0c77cba8(iVar5);
        uVar2 = *(ushort *)(iVar5 + 0xc);
      }
    }
    else if ((bVar1 == 5) && ((int)(uVar3 << 0x1f) < 0)) {
      FUN_0c77c3d0(*(undefined4 *)*piRam2013c488,*(undefined4 *)(iVar5 + 8),0);
      uVar2 = *(ushort *)(iVar5 + 0xc) & 0xfffc;
    }
  }
LAB_0c77ce58:
  *(ushort *)(iVar5 + 0xc) = uVar2 & 0xefff;
LAB_0c77cdde:
  status_init(param_4);
  return;
}


