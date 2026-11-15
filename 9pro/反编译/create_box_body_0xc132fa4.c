// create_box_body @ 0xc132fa4  (thumb)

int create_box_body(byte *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  while( true ) {
    pbVar1 = param_1 + 1;
    uVar3 = *param_1 - 0x30;
    if (9 < (uVar3 & 0xff)) break;
    param_1 = pbVar1;
    if (iVar2 < 0x80) {
      iVar2 = iVar2 * 10 + uVar3;
    }
  }
  if ((iVar2 < 0x81) && (*param_1 == 0x24)) {
    *param_2 = pbVar1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


