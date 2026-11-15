// create_custom_btn @ 0xc18973c  (thumb)

void create_custom_btn(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c41d95c(0x2c648cbf,0xffff);
  if (iVar1 == 0xffff) {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar3 = func_0x0c068494(*puVar2);
    func_0x0c06b0e8(3,0x2c6715ce,0x2c667578,uVar4,uVar3);
    iVar1 = iRam200be260;
  }
  iRam200be260 = iVar1;
  return;
}


