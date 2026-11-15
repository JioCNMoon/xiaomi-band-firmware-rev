// FUN_0c0dd0cc @ 0xc0dd0cc  (FUN_0c3a2658)

undefined4 FUN_0c0dd0cc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c0dcff0(param_2);
    return 0;
  }
  uVar5 = func_0x0c124180(0x2cb233d4,0xda,0);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  param_4 = param_4 + 0xd4;
  if ((iVar2 != 0) && (iVar3 != 0)) {
    func_0x0c0dd014(iVar3);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    return 0;
  }
  uVar4 = 0;
  uVar5 = func_0x0c124180(0x2cb233d4,0xbd);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if (((iVar2 != 0) && (iVar3 != 0)) && (param_4 + 0xd4 != 0)) {
    *(int *)(iVar2 + 0x20) = iVar3;
    *(undefined4 *)(iVar2 + 0x24) = uVar4;
    func_0x0c0dd03c(param_4 + 0xd4,iVar2);
    return 0;
  }
  func_0x0c124180(0x2cb233d4,0x98,0);
  puVar1 = (undefined4 *)func_0x0c1390bc(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cb23404,0x2ccbdcc4);
  }
  else {
    *puVar1 = 0x2ccbdcd8;
    func_0x0c0dceb8(puVar1 + 1);
    iVar2 = func_0x0c0edf70(0x2cb23438,puVar1);
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb23448,0x2ccbdcc4);
    }
  }
  func_0x0c0ee0a4(puVar1);
  uVar4 = func_0x0c14a18c(0x200ed778,0,0x4e200000,0,&UNK_0c19d06d,0);
  return uVar4;
}


