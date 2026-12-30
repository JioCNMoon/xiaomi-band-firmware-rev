// FUN_0c87a410 @ 0xc87a410  (thumb)

void FUN_0c87a410(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  short sStack_2c;
  
  func_0x0c4c8930(&uStack_70);
  uStack_70 = param_1[2];
  uStack_54 = param_1[3];
  sStack_2c = *(short *)(param_1 + 8);
  iStack_40 = param_1[7];
  cVar1 = *(char *)((int)param_1 + 0x25);
  iStack_3c = -param_1[6];
  if (cVar1 == '\0') {
    uStack_4c = param_1[4];
    uStack_44 = param_1[5];
    iVar2 = iStack_34;
  }
  else {
    uVar3 = param_1[4];
    uStack_44 = param_1[5];
    uStack_4c = uVar3;
    iVar2 = iStack_40;
    if ((cVar1 != '\x02') &&
       (uStack_4c = uStack_44, uStack_44 = uVar3, iVar2 = iStack_34, cVar1 == '\x03')) {
      iVar2 = iStack_40;
    }
  }
  iStack_34 = iVar2;
  uStack_48 = 0x80000000;
  uStack_50 = *param_1;
  pcStack_6c = (code *)param_1[1];
  if ((sStack_2c == 1) && ((param_1[6] == 0 && iStack_40 == 0) && iStack_34 == 0)) {
    func_0x0c4c88c8();
    (*pcStack_6c)(uStack_70,uStack_44);
  }
  else {
    func_0x0c4c7ce0(&uStack_70);
  }
  return;
}


