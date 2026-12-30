// FUN_0c74bdb4 @ 0xc74bdb4  (thumb)

void FUN_0c74bdb4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  for (puVar2 = *(uint **)(*piRam2013c118 + 0x20); puVar2 != (uint *)0x0;
      puVar2 = (uint *)puVar2[-2]) {
    if ((*puVar2 & 0xff00) == 0xb00) {
      if ((uint)(param_3 << 8) >> 0x18 == 2) {
        uStack_1c = 0x1010000;
        puStack_20 = (undefined *)0x0;
        FUN_0c764c78(&puStack_20);
        FUN_0c74afec(puVar2,1,puVar2[4] + 10,0);
        puVar2 = *(uint **)(*piRam2013c118 + 0x20);
        goto joined_r0x0c74be34;
      }
      if (*(short *)(param_4 + 2) == 2) {
        *(undefined2 *)(puVar2[4] + 10) = *(undefined2 *)(param_4 + 7);
        status_init(param_4);
        return;
      }
      break;
    }
  }
LAB_0c74bdec:
  status_init(param_4);
  return;
joined_r0x0c74be34:
  if (puVar2 == (uint *)0x0) goto LAB_0c74bdec;
  uVar1 = *puVar2;
  if ((uVar1 & 0xff00) == 0xb00) {
    if ((uVar1 & 0xf000000) == 0) {
      *puVar2 = uVar1 & 0xf0ffffff | 0x1000000;
      puStack_20 = &UNK_0c80bb35;
      uStack_1c = 0x1010000;
      FUN_0c764c40(&puStack_20,puVar2[4]);
    }
    goto LAB_0c74bdec;
  }
  puVar2 = (uint *)puVar2[-2];
  goto joined_r0x0c74be34;
}


