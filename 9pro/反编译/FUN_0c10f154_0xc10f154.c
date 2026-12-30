// FUN_0c10f154 @ 0xc10f154  (thumb)

undefined4 FUN_0c10f154(int param_1)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  short sVar5;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  puVar3 = (undefined1 *)FUN_0c10eca8(*(undefined1 *)(param_1 + 10));
  if (puVar3 != (undefined1 *)0x0) {
    cVar2 = puVar3[2];
    iVar4 = FUN_0c10ed80(cVar2);
    if (iVar4 == 0) {
      sVar5 = -1;
    }
    else {
      sVar5 = *(short *)(iVar4 + 2);
    }
    cVar1 = puVar3[3];
    if ((((cRam200bc24c != cVar1) && (cRam200bc24d != cVar1)) && (cRam200bc24e != cVar1)) &&
       ((sVar5 == *(short *)(param_1 + 8) || (cVar2 == 'A')))) {
      if ((cRam200bc24f == cVar1) || ((cRam200bc250 == cVar1 || (cRam200bc251 == cVar1)))) {
        unsubscribe_home_list(0x200bc570,param_1);
        return 0;
      }
      cVar2 = puVar3[1];
      if (cVar2 == '\x01') {
        iVar4 = FUN_0c10ee70(*puVar3,1,*(undefined1 *)(param_1 + 0xb),*(undefined2 *)(param_1 + 0xc)
                             ,*(undefined4 *)(param_1 + 0x10));
        if (iVar4 == 0) {
          if (*(short *)(param_1 + 0x14) == 0) {
            uRam200bc590 = 0;
            uRam200bc594 = 0;
          }
          else {
            uRam200bc283 = *(undefined1 *)(param_1 + 10);
            uRam200bc590 = *(undefined2 *)(param_1 + 0x14);
            uRam200bc594 = *(undefined4 *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x1c) != 0) {
              uRam200bc1f8 = 4;
              cRam200bc27d = cVar2;
              media_volume_destroy(0x200bc258,0x514,*(undefined4 *)(param_1 + 0x1c));
            }
          }
        }
        goto LAB_0c10f220;
      }
    }
  }
  iVar4 = 3;
LAB_0c10f220:
  uStack_11f = (undefined1)iVar4;
  FUN_0c10effc(0xf,&uStack_120,*(undefined2 *)(param_1 + 8));
  return 1;
}


