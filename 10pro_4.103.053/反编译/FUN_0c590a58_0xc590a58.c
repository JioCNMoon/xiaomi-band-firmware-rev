// FUN_0c590a58 @ 0xc590a58  (thumb)

int FUN_0c590a58(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0c924bd0(*(undefined2 *)(param_1 + 8));
  if (uVar2 < 0x13) {
    iVar3 = (**(code **)(uVar2 * 4 + 0x2cdbd790))
                      (*(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xb));
    *(undefined1 *)(iVar3 + 0x708) = *(undefined1 *)(param_1 + 0x8c);
    return iVar3;
  }
  iVar3 = FUN_0c9c1e5c(0x8c0);
  if (iVar3 != 0) {
    FUN_0c5832b0(iVar3,*(undefined2 *)(param_1 + 8));
    *(undefined1 *)(iVar3 + 0x708) = *(undefined1 *)(param_1 + 0x8c);
    return iVar3;
  }
  uRam00000708 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc590aa4);
  (*pcVar1)();
}


