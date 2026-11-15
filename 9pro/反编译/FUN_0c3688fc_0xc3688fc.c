//  @ 0xc3688fc  (thumb)

void FUN_0c3688fc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    func_0x0c35e5e0(3,0x2c713554,0x2c713542,0xf1);
    return;
  }
  func_0x0c094f54();
  puStack_2c = (undefined4 *)piVar4[0x6b];
  puStack_28 = (undefined4 *)piVar4[0x6c];
  piVar4[0x6b] = 0;
  iStack_24 = piVar4[0x6d];
  piVar4[0x6c] = 0;
  piVar4[0x6d] = 0;
  func_0x0c094f70(piVar4 + 0x65);
  puVar5 = puStack_2c;
LAB_0c368948:
  if (puVar5 == puStack_28) {
    func_0x0c187518(&puStack_2c);
    return;
  }
  uVar2 = *puVar5;
  puVar5 = puVar5 + 1;
  switch(uVar2) {
  case 0:
    pcVar3 = *(code **)(*piVar4 + 0x1c);
    break;
  case 1:
    iVar1 = (**(code **)(*piVar4 + 0x28))(piVar4);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*piVar4 + 0x28))(piVar4);
      if (*(char *)(iVar1 + 0x5c) == '\0') {
        func_0x0c36e0ac(iVar1,0x2c7117e1);
        *(undefined1 *)(iVar1 + 0x5c) = 1;
      }
      func_0x0c36e0ac(iVar1,0x2c7124d4);
    }
    (**(code **)(*piVar4 + 0x30))(piVar4,0x2c7124d5);
    goto LAB_0c368948;
  case 2:
  case 3:
    pcVar3 = *(code **)(*piVar4 + 0x14);
    break;
  default:
    goto LAB_0c368948;
  }
  (*pcVar3)(piVar4);
  goto LAB_0c368948;
}


