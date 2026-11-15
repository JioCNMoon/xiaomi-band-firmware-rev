// opus2codec_sample_rate @ 0xc444854  (thumb)

undefined4 opus2codec_sample_rate(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  float fVar3;
  undefined8 unaff_d8;
  byte bStack00000028;
  
  iVar1 = func_0x0c40a998();
  if ((iVar1 == 0) || (*(char *)(*(int *)(unaff_r5 + 4) + 0xf) != '\0')) {
    if ((unaff_r8 == 1) && (0xe < *(ushort *)(*(int *)(unaff_r4 + 0x220) + 2))) {
      *(undefined1 *)(unaff_r5 + 0x1c) = 0;
      func_0x0c18b3e0(4,0x2c76456c,0x2c77083a,0x45);
      *(undefined1 *)(unaff_r5 + 0x19) = 0;
    }
  }
  else if ((unaff_r8 == 0) &&
          (fVar3 = (float)((uint)(unaff_r7 == 1) * 0x3ee66666 + (uint)(unaff_r7 != 1) * 0x3f0ccccd)
                   * (float)((ulonglong)unaff_d8 >> 0x20),
          bStack00000028 = (0.0 < fVar3) * (char)(int)fVar3,
          (ushort)bStack00000028 <= *(ushort *)(*(int *)(unaff_r4 + 0x21c) + 2))) {
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x3c),1000,0);
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c76456c,0x2c7707a9,0x45);
    *(undefined1 *)(unaff_r5 + 0x19) = 2;
  }
  if (0x27 < *(byte *)(unaff_r4 + 0x24)) {
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x24) - (uint)*(ushort *)(unaff_r4 + 0x238);
    *(char *)(unaff_r4 + 0x24) = (char)uVar2;
    func_0x0c474dc0(unaff_r4 + 0x5c,unaff_r4 + 0x5c + (uint)*(ushort *)(unaff_r4 + 0x238) * 4,
                    (uVar2 & 0xff) << 2);
  }
  return 0;
}


