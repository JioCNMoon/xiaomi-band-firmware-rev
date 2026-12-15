// FUN_0c2b217a @ 0xc2b217a  (thumb)

undefined4 FUN_0c2b217a(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  undefined1 *puStack_30;
  char cStack_2c;
  undefined1 auStack_28 [20];
  
  uVar3 = 0;
  puStack_30 = auStack_28;
  FUN_0c29e2c0(puStack_30,8000000);
  cStack_2c = '\0';
  FUN_0c2b15bc(&puStack_30,in_stack_00000000,&stack0x00000004);
  puVar1 = puStack_30;
  if (cStack_2c == '\0') {
    iVar2 = FUN_0c29e4f4(puStack_30);
    if (iVar2 == 0) {
      uVar3 = (*pcRam200d300c)(0x2ccef414);
    }
    else {
      uVar3 = FUN_0c29e4d4(puVar1);
    }
  }
  else {
    FUN_0c29e2d8(puStack_30);
  }
  return uVar3;
}


