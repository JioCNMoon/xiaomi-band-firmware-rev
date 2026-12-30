// FUN_0c74d34c @ 0xc74d34c  (thumb)

void FUN_0c74d34c(void)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  uVar1 = ctrl_data_init(0x90);
  func_0x0c4c8980(uVar1,0,0x90);
  uRam2013c118 = FUN_0c72b5b0(uVar1);
  FUN_0c73e3fc(0x200e7884,0x2e);
  puVar2 = (undefined2 *)ctrl_data_init(8);
  *puVar2 = 0x710;
  *(undefined **)(puVar2 + 2) = &UNK_0c80cad5;
  FUN_0c779ad4();
  FUN_0c761bbc();
  FUN_0c764710(0x2cd9ff1c,0x5d,0,&UNK_0c80ba59,2);
  FUN_0c761b98();
  return;
}


