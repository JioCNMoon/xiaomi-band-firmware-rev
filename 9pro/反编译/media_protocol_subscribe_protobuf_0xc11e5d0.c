// media_protocol_subscribe_protobuf @ 0xc11e5d0  (thumb)

undefined4
media_protocol_subscribe_protobuf
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200bcd7c;
  if (iRam200bcd7c == 0) {
    uVar2 = 0x131;
  }
  else if ((*(int *)(iRam200bcd7c + 0x38) == 0) || (param_2 == 0)) {
    uVar2 = 0x101;
  }
  else if (*(char *)(iRam200bcd7c + 0x25) == '\0') {
    *(undefined4 *)(iRam200bcd7c + 0x28) = param_3;
    *(undefined4 *)(iVar1 + 0x2c) = param_4;
    *(undefined1 *)(iVar1 + 0x25) = 1;
    *(undefined4 *)(iVar1 + 0x30) = param_1;
    *(short *)(iVar1 + 0x34) = (short)param_2;
    if (*(char *)(iVar1 + 9) == '\0') {
      uRam200a19d4 = *(undefined1 *)(iVar1 + 10);
      *(undefined1 *)(iVar1 + 0xb) = 0;
    }
    *(undefined1 *)(iVar1 + 0x24) = 1;
    func_0x0c480384(*(undefined4 *)(iVar1 + 0x48));
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x16f;
  }
  return uVar2;
}


