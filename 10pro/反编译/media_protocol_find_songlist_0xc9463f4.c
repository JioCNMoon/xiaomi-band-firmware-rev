// media_protocol_find_songlist @ 0xc9463f4  (FUN_0c3a2658)

void media_protocol_find_songlist(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x270);
  iVar1 = func_0x0ca00e08(uVar4,0,1);
  iVar2 = func_0x0ca00e08(uVar4,0,2);
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  func_0x0ca00e48(uVar4,iVar1,0x30000);
  func_0x0ca001e0(uVar4,iVar1,0x30000);
  func_0x0ca00d10(uVar4,iVar1,0x30000);
  func_0x0ca01198(uVar4,iVar1,0x30000);
  func_0x0ca00d20(uVar4,iVar1);
  iVar2 = func_0x0ca00438(*(undefined4 *)(param_1 + 0x14));
  iVar3 = func_0x0ca009b8(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 < iVar3) {
    iVar2 = func_0x0ca00438();
    *(int *)(param_1 + 0x274) = iVar1 * 3 - iVar2;
    return;
  }
  iVar2 = func_0x0ca009b8(*(undefined4 *)(param_1 + 0x14));
  *(int *)(param_1 + 0x274) = iVar1 * 3 - iVar2;
  return;
}


