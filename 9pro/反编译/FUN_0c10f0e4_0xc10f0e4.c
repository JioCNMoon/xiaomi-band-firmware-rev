//  @ 0xc10f0e4  (thumb)

void FUN_0c10f0e4(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined8 uVar6;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  uVar1 = *(undefined1 *)(param_1 + 0xb);
  uVar6 = on_cpevent_changed(uVar1,param_1);
  iVar3 = (int)uVar6;
  sVar5 = *(short *)((int)((ulonglong)uVar6 >> 0x20) + 8);
  if ((((iVar3 == 0) || (iVar4 = root_pos_change_cb(*(undefined1 *)(iVar3 + 2)), iVar4 == 0)) ||
      (cVar2 = *(char *)(iVar3 + 3), cRam200bc24c == cVar2)) ||
     (((cRam200bc24d == cVar2 || (cRam200bc24e == cVar2)) || (*(short *)(iVar4 + 2) != sVar5)))) {
    uStack_120 = 3;
  }
  else {
    if (*(char *)(iVar3 + 1) == '\0') {
      func_0x0c47658c(uVar1);
      return;
    }
    uStack_120 = 0;
    sVar5 = *(short *)(iVar4 + 2);
  }
  uStack_11f = uVar1;
  FUN_0c10effc(6,&uStack_120,sVar5);
  return;
}


