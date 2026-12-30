// app_watchface_respons_set_watchface @ 0xc3ec8f0  (thumb)

undefined4 app_watchface_respons_set_watchface(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c417e38();
  iVar3 = *piVar1;
  *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) & 0xfe;
  uVar2 = FUN_0c0e10b8();
  *(undefined4 *)(iVar3 + 0x48) = uVar2;
  uVar2 = FUN_0c0e10b8();
  *(undefined4 *)(iVar3 + 0x44) = uVar2;
  return 1;
}


