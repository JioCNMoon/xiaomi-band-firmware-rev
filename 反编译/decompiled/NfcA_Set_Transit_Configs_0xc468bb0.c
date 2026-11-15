/* NfcA_Set_Transit_Configs @ 0xc468bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NfcA_Set_Transit_Configs(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  char in_OV;
  
  if (in_OV != '\0') {
    uVar1 = func_0x0c4c7f24(uRam0c46907c);
    *unaff_r5 = uVar1;
    *unaff_r4 = 0;
    return;
  }
  if (*piRam0c468ba8 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c9dac10(*puVar2,puVar2[1],puVar2[2]);
    }
    func_0x0c9d98b4(0x140000);
    return;
  }
  func_0x0c130d74(3,uRam0c468bb4,_NfcA_Set_Transit_Configs,uRam0c468bac);
  return;
}

