//  @ 0xc140148  (thumb)

void FUN_0c140148(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *unaff_r5;
  byte *pbVar5;
  uint *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  
  do {
    uVar3 = (uint)*unaff_r5;
    pbVar4 = param_1;
    if (uVar3 == 0) {
LAB_0c1401b2:
      *pbVar4 = 0;
      func_0x0c070790(*unaff_r8);
      *unaff_r8 = unaff_r9;
      if (uVar3 != 0) {
        func_0x0c070790(*unaff_r6);
        *unaff_r6 = uVar3;
      }
      return;
    }
    iVar2 = func_0x0c0667be(unaff_r5,0x2c6580d5);
    pbVar5 = unaff_r5 + iVar2;
    func_0x0c0675c0(param_1,unaff_r5,iVar2);
    pbVar4 = param_1 + iVar2;
    if (*pbVar5 == 0x3a) {
      uVar3 = (uint)pbVar5[1];
      if (uVar3 != 0) {
        uVar3 = func_0x0c06756c(pbVar5 + 1);
      }
      goto LAB_0c1401b2;
    }
    param_1 = pbVar4;
    unaff_r5 = pbVar5;
    if (*pbVar5 == 0x5c) {
      bVar1 = pbVar5[1];
      if ((bVar1 == 0x3a) || (bVar1 == 0x5c)) {
        param_1 = pbVar4 + 1;
        *pbVar4 = bVar1;
        unaff_r5 = pbVar5 + 2;
      }
      else if (bVar1 == 0) {
        unaff_r5 = pbVar5 + 1;
        param_1 = pbVar4 + 1;
        *pbVar4 = 0x5c;
      }
      else {
        param_1 = pbVar4 + 2;
        *pbVar4 = 0x5c;
        unaff_r5 = pbVar5 + 2;
        pbVar4[1] = pbVar5[1];
      }
    }
  } while( true );
}


