// at_sport_reminder @ 0xc03df94  (thumb)

undefined4 at_sport_reminder(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar3 = func_0x0c064b8a(0x2c5d919c,0x11f,0);
  }
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)((int)uVar3 + 0x1c);
    func_0x0c4349c0(param_2,0,0x78);
    uVar1 = 0;
    *param_2 = 1;
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar2 + 0x23);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(param_2 + 6) = 0;
    param_2[8] = *(undefined2 *)(iVar2 + 0x20);
  }
  return uVar1;
}


