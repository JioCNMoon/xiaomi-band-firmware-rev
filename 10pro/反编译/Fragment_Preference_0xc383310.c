// Fragment_Preference @ 0xc383310  (thumb)

void Fragment_Preference(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  iVar1 = FUN_0c1110fc(*(undefined4 *)(param_1 + 0xc),param_1 + 0x752,9,
                       (undefined8 *)(param_1 + 0x660),*(undefined8 *)(param_1 + 0x660));
  if (iVar1 != 9) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(6,0x2cb75570,0x2cb71b50,*puVar2);
  }
  return;
}


