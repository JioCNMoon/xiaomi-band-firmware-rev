// FUN_0c7f8b80 @ 0xc7f8b80  (thumb)

undefined8 FUN_0c7f8b80(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = *(uint *)(param_1 + 0x14);
  FUN_0ca4ef40(6,0,0x2cca8424,0x2cc85440,0x2cde9d64,uRam20113e30,uVar4,uRam200e7b68,cRam200e7b64);
  if (cRam200e7b64 != '\0') {
    bVar1 = (byte)uVar4;
    switch(uRam20113e30) {
    case 0:
      bRam20113e4c = bVar1;
      if ((int)uRam200e7b68 < (int)uVar4) {
        FUN_0c8f8cd0(0x2cc533b0,uRam200e7b68 & 0xff);
        break;
      }
      uRam20113e30 = 1;
      goto LAB_0c7f8c4a;
    case 1:
      bRam20113e4d = bVar1;
      if ((int)uVar4 <= (int)uRam200e7b68) {
        uRam20113e30 = 2;
        goto LAB_0c7f8c4a;
      }
      FUN_0c8f8cd0(0x2cc533a8,uRam200e7b68 & 0xff);
      break;
    case 2:
      bRam20113e4e = bVar1;
      if ((int)uVar4 <= (int)uRam200e7b68) {
        uRam20113e30 = 3;
        goto LAB_0c7f8c4a;
      }
      FUN_0c8f8cd0(0x2cc49668,uRam200e7b68 & 0xff);
      break;
    case 3:
      uVar3 = uVar4 & 0xff;
      bRam20113e4f = bVar1;
      if ((int)uVar4 <= (int)uRam200e7b68) {
        uRam20113e30 = 4;
        goto code_r0x0c7f8bf4;
      }
      FUN_0c8f8cd0(0x2cc0578c,uRam200e7b68 & 0xff);
    }
    goto LAB_0c7f8bd6;
  }
  switch(uRam20113e30) {
  case 0:
    FUN_0c8f8cd0(0x2cc533b0,bRam20113e4c);
  default:
LAB_0c7f8bd6:
    break;
  case 1:
    FUN_0c8f8cd0(0x2cc533a8,bRam20113e4d);
    break;
  case 2:
    FUN_0c8f8cd0(0x2cc49668,bRam20113e4e);
    break;
  case 3:
    FUN_0c8f8cd0(0x2cc0578c,bRam20113e4f);
  }
  uRam20113e30 = uRam20113e30 + 1;
  if (3 < (int)uRam20113e30) {
    uVar3 = (uint)bRam20113e4f;
code_r0x0c7f8bf4:
    uVar5 = FUN_0ca4ef40(6,0,0x2cca845c,0x2cc85440,0x2cde9d64,bRam20113e4c,bRam20113e4d,bRam20113e4e
                         ,uVar3);
    return uVar5;
  }
  if (uRam20113e30 < 4) {
LAB_0c7f8c4a:
    uVar2 = *(undefined4 *)(uRam20113e30 * 4 + 0x2cde9d38);
  }
  else {
    uVar2 = 0;
  }
  return CONCAT44(0xc7f8b81,uVar2);
}


