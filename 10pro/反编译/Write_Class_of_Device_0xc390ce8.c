// Write_Class_of_Device @ 0xc390ce8  (FUN_0c3a2658)

int Write_Class_of_Device(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c602e0c(*(undefined2 *)(param_1 + 8));
  if (uVar2 < 0x13) {
    iVar3 = (**(code **)(uVar2 * 4 + 0x2cd1228c))(*(undefined2 *)(param_1 + 8));
    *(undefined1 *)(iVar3 + 0x680) = *(undefined1 *)(param_1 + 0x6c);
    return iVar3;
  }
  iVar3 = func_0x0c689664(0x7f8);
  if (iVar3 != 0) {
    func_0x0c383dfc(iVar3,*(undefined2 *)(param_1 + 8));
    *(undefined1 *)(iVar3 + 0x680) = *(undefined1 *)(param_1 + 0x6c);
    return iVar3;
  }
  uRam00000680 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc390d34);
  (*pcVar1)();
}


