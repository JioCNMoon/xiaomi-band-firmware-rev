// FUN_0c77cd28 @ 0xc77cd28  (thumb)

void FUN_0c77cd28(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((((piRam2013c488 != (int *)0x0) &&
       (uVar1 = (uint)(param_3 << 0x10) >> 0x18, (uVar1 & 0x18) == 0)) &&
      (iVar3 = *(int *)(*piRam2013c488 + ((uVar1 & 0x1f) + 2) * 4), iVar3 != 0)) &&
     ((*(uint *)(iVar3 + 8) & 0xff00) == 0x300)) {
    for (puVar2 = *(undefined4 **)(iVar3 + 0x68); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[-1]) {
      if ((undefined *)*puVar2 == &UNK_0c83cd29) {
        FUN_0c72af30(iVar3 + 0x68,puVar2,&UNK_0c83cd29,&UNK_0c83cd29,param_4);
        status_init(puVar2 + -1);
        break;
      }
    }
    *(char *)(iVar3 + 0x17) = *(char *)(iVar3 + 0x17) + '\x01';
    if (*(char *)(param_4 + 2) != -0x3d) {
      FUN_0c77cba8(iVar3);
    }
  }
  status_init(param_4);
  return;
}


