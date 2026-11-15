/* Read_Voice_Setting @ 0xc390d3c */

int Read_Voice_Setting(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c602e60(*(undefined2 *)(param_1 + 8));
  if (uVar2 < 0x13) {
    iVar3 = (**(code **)(iRam0c390d8c + uVar2 * 4))(*(undefined2 *)(param_1 + 8));
    *(undefined1 *)(iVar3 + 0x680) = *(undefined1 *)(param_1 + 0x6c);
    return iVar3;
  }
  iVar3 = func_0x0c6896b8(0x7f8);
  if (iVar3 != 0) {
    func_0x0c383e50(iVar3,*(undefined2 *)(param_1 + 8));
    *(undefined1 *)(iVar3 + 0x680) = *(undefined1 *)(param_1 + 0x6c);
    return iVar3;
  }
  uRam00000680 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc390d88);
  (*pcVar1)();
}

