//  @ 0xc36e5b4  (thumb)

undefined8 FUN_0c36e5b4(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  undefined8 uVar4;
  
  puVar1 = (undefined1 *)func_0x0c4916d8();
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = 7;
  uVar2 = func_0x0c4916d8(8);
  *(undefined4 *)(puVar1 + 4) = uVar2;
  iVar3 = (**(code **)(*unaff_r5 + 0xa0))();
  if (iVar3 == 0) {
    uVar4 = func_0x0c14dd80();
    func_0x0c469a90();
    func_0x0c469a90();
  }
  else {
    uVar4 = 0x300000000;
  }
  if (*(int *)(puVar1 + 4) != 0) {
    func_0x0c4908d4(*(int *)(puVar1 + 4),8);
  }
  func_0x0c4908d4(puVar1,8);
  return uVar4;
}


