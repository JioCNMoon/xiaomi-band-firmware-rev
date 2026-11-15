// fetch_data_to_category_list @ 0xc10e4a4  (thumb)

ushort fetch_data_to_category_list(void)

{
  ushort uVar1;
  
  uVar1 = uRam200bc980;
  if (((uRam200bc980 != 0) && (uVar1 = (ushort)*(byte *)(iRam200bc97c + 2), uVar1 != 0)) &&
     (uVar1 = (ushort)*(byte *)(iRam200bc97c + 3), uVar1 != 9)) {
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xff;
    }
  }
  return uVar1;
}


