//  @ 0xc140194  (thumb)

void FUN_0c140194(undefined4 param_1,undefined4 param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *unaff_r4;
  byte *pbVar5;
  byte *unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  
  do {
    *unaff_r4 = param_3;
    unaff_r4[1] = unaff_r5[1];
    pbVar4 = unaff_r4 + 2;
    pbVar5 = unaff_r5 + 2;
LAB_0c14014e:
    do {
      uVar3 = (uint)*pbVar5;
      unaff_r4 = pbVar4;
      if (uVar3 == 0) {
LAB_0c1401b2:
        *unaff_r4 = 0;
        func_0x0c070790(*unaff_r8);
        *unaff_r8 = unaff_r9;
        if (uVar3 != 0) {
          func_0x0c070790(*unaff_r6);
          *unaff_r6 = uVar3;
        }
        return;
      }
      iVar2 = func_0x0c0667be(pbVar5);
      unaff_r5 = pbVar5 + iVar2;
      func_0x0c0675c0(pbVar4,pbVar5,iVar2);
      unaff_r4 = pbVar4 + iVar2;
      if (*unaff_r5 == 0x3a) {
        uVar3 = (uint)unaff_r5[1];
        if (uVar3 != 0) {
          uVar3 = func_0x0c06756c(unaff_r5 + 1);
        }
        goto LAB_0c1401b2;
      }
      pbVar4 = unaff_r4;
      pbVar5 = unaff_r5;
    } while (*unaff_r5 != 0x5c);
    bVar1 = unaff_r5[1];
    if ((bVar1 == 0x3a) || (bVar1 == 0x5c)) {
      pbVar4 = unaff_r4 + 1;
      *unaff_r4 = bVar1;
      pbVar5 = unaff_r5 + 2;
      goto LAB_0c14014e;
    }
    param_3 = 0x5c;
    if (bVar1 == 0) {
      pbVar5 = unaff_r5 + 1;
      pbVar4 = unaff_r4 + 1;
      *unaff_r4 = 0x5c;
      goto LAB_0c14014e;
    }
  } while( true );
}


