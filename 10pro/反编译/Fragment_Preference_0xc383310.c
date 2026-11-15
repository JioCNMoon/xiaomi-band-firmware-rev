// Fragment_Preference @ 0xc383310  (FUN_0c3a2658)

void Fragment_Preference(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  iVar1 = func_0x0c1110fc(*(undefined4 *)(param_1 + 0xc),param_1 + 0x752,9,
                          (undefined8 *)(param_1 + 0x660),*(undefined8 *)(param_1 + 0x660));
  if (iVar1 != 9) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar2);
  }
  return;
}


