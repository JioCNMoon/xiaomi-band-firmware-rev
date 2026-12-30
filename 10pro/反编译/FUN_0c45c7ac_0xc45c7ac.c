// FUN_0c45c7ac @ 0xc45c7ac  (thumb)

void FUN_0c45c7ac(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  byte *unaff_r5;
  byte *pbVar4;
  uint *unaff_r7;
  byte *pbVar5;
  uint unaff_r10;
  int unaff_r11;
  undefined8 uVar6;
  
  *unaff_r5 = 2;
  uVar6 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r5 + 0x88) = uVar6;
  FUN_0c130d20(6,0x2cb9b284,0x2cb9886c,0x2cd20c4c);
  FUN_0c459a10(*(undefined1 *)(unaff_r4 + 2));
  pbVar4 = unaff_r5 + 1;
  *(ushort *)(unaff_r5 + 0x82) =
       (ushort)*(undefined4 *)(unaff_r4 + 4) & ~(ushort)((int)*(undefined4 *)(unaff_r4 + 4) >> 0x1f)
  ;
  *(ushort *)(unaff_r5 + 0x84) =
       (ushort)*(undefined4 *)(unaff_r4 + 8) & ~(ushort)((int)*(undefined4 *)(unaff_r4 + 8) >> 0x1f)
  ;
  pbVar5 = unaff_r5 + 0x41;
  func_0x0c4c8980(pbVar4,0,0x40);
  func_0x0c4c8980(pbVar5,0,0x40);
  uVar1 = FUN_0c459714(unaff_r4 + 0x4c);
  FUN_0c45972c(pbVar4,0x40,unaff_r4 + 0x4c,uVar1);
  uVar1 = FUN_0c459714(unaff_r4 + 0x8c);
  FUN_0c45972c(pbVar5,0x40,unaff_r4 + 0x8c,uVar1);
  FUN_0c130d20(6,0x2cb9b2a4,0x2cb9886c,0x2cd20c4c);
  uVar1 = func_0x0c4c85b0(pbVar4);
  iVar2 = FUN_0c130c48(0x20110971,pbVar4,uVar1);
  if (iVar2 == 0) {
    uVar1 = func_0x0c4c85b0(pbVar5);
    iVar2 = FUN_0c130c48(0x201109b1,pbVar5,uVar1);
    if ((((iVar2 == 0) && (*(short *)(unaff_r11 + 0x82) == *(short *)(unaff_r5 + 0x82))) &&
        (*(short *)(unaff_r11 + 0x84) == *(short *)(unaff_r5 + 0x84))) && (*unaff_r7 != unaff_r10))
    {
      if (*unaff_r5 == unaff_r10) {
        *unaff_r7 = 0x2011096e;
        if (((uint)bRam2011096e == (int)*(char *)(unaff_r4 + 2)) &&
           ((uint)bRam2011096d == unaff_r7[1])) {
          FUN_0c130d20(6,0x2cb9b2cc,0x2cb9886c,0x2cd20c4c);
          return;
        }
      }
      else {
        *unaff_r7 = 0x2011096e;
      }
      goto LAB_0c45c730;
    }
  }
  *unaff_r7 = 0x2011096e;
LAB_0c45c730:
  func_0x0c4c8980(0x20110971,0,0x40);
  func_0x0c4c8980(0x201109b1,0,0x40);
  uVar1 = FUN_0c459714(pbVar4);
  FUN_0c45972c(0x20110971,0x40,pbVar4,uVar1);
  uVar1 = FUN_0c459714(pbVar5);
  FUN_0c45972c(0x201109b1,0x40,pbVar5,uVar1);
  uVar3 = unaff_r7[1];
  *(undefined4 *)(unaff_r11 + 0x82) = *(undefined4 *)(unaff_r5 + 0x82);
  bRam20110970 = *unaff_r5;
  *(undefined1 *)*unaff_r7 = *(undefined1 *)(unaff_r4 + 2);
  bRam2011096d = (byte)uVar3;
  FUN_0c130d20(6,0x2cb9b2f8,0x2cb9886c,0x2cd20c4c);
  uRam20110a00 = 0;
  iVar2 = FUN_0c981584(0x150001,0x20110a00,1);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c);
  }
  FUN_0c460e0c();
  return;
}


