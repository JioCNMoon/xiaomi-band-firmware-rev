// FUN_0c33624c @ 0xc33624c  (thumb)

void FUN_0c33624c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined1 uStack_1d;
  int aiStack_1c [2];
  
  uVar2 = (uint)(param_3 << 0x10) >> 0x18;
  FUN_0c33103c(uVar2,aiStack_1c,0);
  if (aiStack_1c[0] == 0) goto LAB_0c336290;
  FUN_0c3335b4(aiStack_1c[0] + 0x68,&UNK_0c3b624d);
  if (uVar2 == 3) {
    uStack_1d = FUN_0c331016(*(undefined1 *)(param_4 + 2));
    if (*(code **)*puRam200d5140 != (code *)0x0) {
      (**(code **)*puRam200d5140)(*(undefined4 *)(aiStack_1c[0] + 8),10,&uStack_1d);
    }
    goto LAB_0c336290;
  }
  bVar1 = *(byte *)(aiStack_1c[0] + 0xe);
  if (2 < bVar1) {
    if (*(char *)(param_4 + 2) == '\0') {
      *(ushort *)(aiStack_1c[0] + 0xc) = *(ushort *)(aiStack_1c[0] + 0xc) | 1;
    }
    else if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0xc) << 0x1e) < 0) {
      FUN_0c335650(aiStack_1c[0],0);
      goto LAB_0c3362e4;
    }
    if (bVar1 == 3) {
      if (*(char *)(aiStack_1c[0] + 0x16) == '\0') {
        FUN_0c335e98(aiStack_1c[0]);
      }
    }
    else if ((bVar1 == 5) && ((int)((uint)*(ushort *)(aiStack_1c[0] + 0xc) << 0x1f) < 0)) {
      FUN_0c330ffc(*(undefined4 *)*puRam200d5140,*(undefined4 *)(aiStack_1c[0] + 8),0);
      *(ushort *)(aiStack_1c[0] + 0xc) = *(ushort *)(aiStack_1c[0] + 0xc) & 0xfffc;
    }
  }
LAB_0c3362e4:
  *(ushort *)(aiStack_1c[0] + 0xc) = *(ushort *)(aiStack_1c[0] + 0xc) & 0xefff;
LAB_0c336290:
  FUN_0c070790(param_4);
  return;
}


