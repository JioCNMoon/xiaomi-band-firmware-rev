// FUN_0c6b49ec @ 0xc6b49ec  (thumb)

void FUN_0c6b49ec(void)

{
  undefined4 uVar1;
  int unaff_r4;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  float *unaff_r7;
  byte *unaff_r10;
  undefined8 uVar2;
  float in_s15;
  float unaff_s16;
  undefined8 uVar3;
  
  while( true ) {
    uVar1 = FUN_0c67ddfc(in_s15);
    uVar2 = FUN_0c6872e0(uVar1);
    uVar3 = FUN_0c67ddfc(unaff_s16);
    fusion_center_subscribe_all
              ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,(int)((ulonglong)uVar2 >> 0x20)
              );
    unaff_s16 = (float)FUN_0c67e49c();
    if (unaff_r5 == unaff_r10) break;
    in_s15 = (float)*unaff_r5 - *unaff_r7;
    unaff_r5 = unaff_r5 + 1;
  }
  uVar1 = FUN_0c67ddfc(unaff_s16 / (float)(longlong)(unaff_r4 + -1));
  uVar2 = FUN_0c681464(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  *unaff_r6 = uVar1;
  return;
}


