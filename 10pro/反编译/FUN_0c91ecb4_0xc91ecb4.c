// FUN_0c91ecb4 @ 0xc91ecb4  (thumb)

void FUN_0c91ecb4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_2c;
  
  cVar1 = *(char *)(param_1 + 0x265);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x265) = 1;
  }
  else {
    if (cVar1 == '\x02') {
      uVar2 = func_0x0ca00730(*(undefined4 *)(param_1 + 0x14));
      func_0x0ca013b0(0,0x43b40000);
      func_0x0ca001a8(uVar2,0xf0,0x24e);
      func_0x0ca00e40(&uStack_70);
      uStack_38 = 100;
      uStack_50 = 0x1c05a16d;
      uStack_4c = 0xf0;
      uStack_48 = 0x80000000;
      uStack_44 = 600;
      uStack_40 = 0x5dc;
      puStack_6c = &UNK_0c9de639;
      uStack_3c = 0;
      uStack_2c = 0xffff;
      uStack_70 = uVar2;
      func_0x0ca00940(&uStack_70);
      func_0x0ca00f90(uVar2,0,0);
      goto LAB_0c91ecdc;
    }
    if (cVar1 == '\x03') {
      uVar2 = func_0x0ca00730(*(undefined4 *)(param_1 + 0x14));
      func_0x0ca001a8(uVar2,0,100);
      func_0x0ca00f90(uVar2,0);
      goto LAB_0c91ecdc;
    }
  }
  uVar2 = func_0x0ca00278();
  func_0x0ca010b0(uVar2,1000,0);
LAB_0c91ecdc:
  *(undefined4 *)(param_1 + 0x270) = uVar2;
  func_0x0ca000e8(uVar2,9,0);
  func_0x0ca00b68(uVar2,0,0x30000);
  func_0x0ca00190(uVar2,0);
  func_0x0ca00e48(uVar2,0);
  func_0x0ca001e0(uVar2,0);
  func_0x0ca00d10(uVar2,0);
  func_0x0ca01198(uVar2,0);
  func_0x0ca00540(uVar2,2);
  func_0x0ca000c0(uVar2,0x4000);
  FUN_0c91e9e8(param_1);
  FUN_0c91ebc0(param_1);
  return;
}


