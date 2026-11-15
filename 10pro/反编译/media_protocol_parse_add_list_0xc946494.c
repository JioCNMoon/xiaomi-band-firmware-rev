// media_protocol_parse_add_list @ 0xc946494  (FUN_0c3a2658)

void media_protocol_parse_add_list(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0ca01068();
  iVar2 = func_0x0ca013c8(param_1);
  iVar3 = func_0x0ca001a0(param_1);
  if ((iVar2 == *(int *)(iVar3 + 0x14)) && (iVar1 == 0x2c)) {
    iVar1 = func_0x0ca00e08(iVar2,0,1);
    iVar4 = func_0x0ca00e08(iVar2,0,2);
    iVar2 = func_0x0ca00e08(iVar2,0,0x30);
    if (iVar1 < iVar4) {
      func_0x0ca003b0(*(undefined4 *)(iVar3 + 0x270),*(undefined4 *)(iVar3 + 0x26c),
                      ((iVar4 - *(int *)(iVar3 + 0x9c)) - *(int *)(iVar3 + 0xa0)) + iVar2 * -2);
    }
    else {
      func_0x0ca003b0(*(undefined4 *)(iVar3 + 0x270),
                      ((iVar1 - *(int *)(iVar3 + 0x94)) - *(int *)(iVar3 + 0x98)) + iVar2 * -2,
                      *(undefined4 *)(iVar3 + 0x26c));
    }
    media_protocol_find_songlist(iVar3);
  }
  return;
}


