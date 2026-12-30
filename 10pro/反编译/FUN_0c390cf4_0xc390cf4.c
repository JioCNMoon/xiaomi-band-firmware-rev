// FUN_0c390cf4 @ 0xc390cf4  (thumb)

int FUN_0c390cf4(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_1 < 0x13) {
    iVar2 = (**(code **)(param_1 * 4 + 0x2cd1228c))(*(undefined2 *)(unaff_r4 + 8));
    *(undefined1 *)(iVar2 + 0x680) = *(undefined1 *)(unaff_r4 + 0x6c);
    return iVar2;
  }
  iVar2 = FUN_0c689664(0x7f8);
  if (iVar2 != 0) {
    FUN_0c383dfc(iVar2,*(undefined2 *)(unaff_r4 + 8));
    *(undefined1 *)(iVar2 + 0x680) = *(undefined1 *)(unaff_r4 + 0x6c);
    return iVar2;
  }
  uRam00000680 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc390d34);
  (*pcVar1)();
}


