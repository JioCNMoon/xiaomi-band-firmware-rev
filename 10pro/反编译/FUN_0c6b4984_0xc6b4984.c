// FUN_0c6b4984 @ 0xc6b4984  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b4a00 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6b4984(void)

{
  undefined4 uVar1;
  int unaff_r4;
  byte *unaff_r5;
  byte *pbVar2;
  undefined4 *unaff_r6;
  float *unaff_r7;
  undefined8 in_d0;
  undefined8 uVar3;
  float in_s13;
  uint in_s15;
  float fVar4;
  
  fVar4 = 0.0;
  *unaff_r7 = (float)in_s15 / in_s13;
  pbVar2 = unaff_r5;
  while( true ) {
    if (pbVar2 == unaff_r5 + unaff_r4) break;
    uVar1 = FUN_0c67ddfc((float)*pbVar2 - *unaff_r7);
    in_d0 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
    uVar3 = FUN_0c67ddfc(fVar4);
    fusion_center_subscribe_all
              ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)in_d0,(int)((ulonglong)in_d0 >> 0x20)
              );
    fVar4 = (float)FUN_0c67e49c();
    pbVar2 = pbVar2 + 1;
  }
  uVar1 = FUN_0c67ddfc(fVar4 / (float)(longlong)(unaff_r4 + -1));
  uVar3 = FUN_0c681464(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  *unaff_r6 = uVar1;
  return;
}


