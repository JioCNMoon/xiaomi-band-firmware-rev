//  @ 0xc22d5e4  (thumb)

void FUN_0c22d5e4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  
  puVar3 = (undefined4 *)*param_3;
  cVar1 = *(char *)(param_3 + 1);
  uRam200cb72c = puVar3[2];
  uRam200cb738 = *puVar3;
  uRam200cb73c = puVar3[1];
  cRam200cb728 = cVar1;
  uRam200cb7e4 = param_2;
  iRam200cb730 = func_0x0c071170(0x58);
  func_0x0c066740(iRam200cb730,0x58);
  func_0x0c3dcb98(iRam200cb730,puVar3);
  func_0x0c3be6bc(uRam200cb7e4,1);
  if (*(code **)(iRam200cb730 + 0x48) == (code *)0x0) {
    if (cVar1 == '\0') {
      if (*(char *)((int)puVar3 + 0x52) != '\0') {
        func_0x0c43ad60(uRam200cb7e4,puVar3,puVar3,&UNK_0c2a6f69);
        return;
      }
      puVar2 = &UNK_0c2a6f69;
      puVar4 = &UNK_0c2ab3d9;
    }
    else {
      puVar2 = &UNK_0c2a6f55;
      puVar4 = &UNK_0c2a7039;
    }
    func_0x0c43aa30(uRam200cb7e4,puVar3,puVar2,puVar3,puVar4,puVar3,0);
  }
  else {
    (**(code **)(iRam200cb730 + 0x48))
              (iRam200cb730,uRam200cb7e4,*(undefined4 *)(iRam200cb730 + 0x54));
  }
  return;
}


