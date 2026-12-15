// FUN_0c9a1c40 @ 0xc9a1c40  (thumb)

void FUN_0c9a1c40(void)

{
  if (cRam200ec1e0 != '\0') {
    FUN_0c9a8cec(1);
    uRam2011eb28 = FUN_0c99d334(uRam200ec2bc,20000,0x218,20000,20000);
    uRam2011eb26 = 1;
    return;
  }
  uRam2011eb44 = 1;
  uRam200ec2c4 = uRam200ec2c4 | 4;
  if ((uRam200ec2c6 == uRam200ec2c4) && (pcRam200ec2c0 != (code *)0x0)) {
    (*pcRam200ec2c0)();
    pcRam200ec2c0 = (code *)0x0;
    return;
  }
  return;
}


