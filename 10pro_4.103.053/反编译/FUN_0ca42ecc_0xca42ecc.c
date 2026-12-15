// FUN_0ca42ecc @ 0xca42ecc  (thumb)

byte FUN_0ca42ecc(undefined4 param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *unaff_r4;
  byte *pbVar5;
  byte *unaff_r5;
  int unaff_r6;
  int iVar6;
  int unaff_r8;
  byte *pbVar7;
  
code_r0x0ca42ecc:
  if (unaff_r4[2] < param_2) goto LAB_0ca42e56;
  do {
    unaff_r4 = param_4 + 1;
    bVar1 = *param_4;
    if (bVar1 == 0x5d) break;
    param_4 = unaff_r4;
  } while (bVar1 != 0);
LAB_0ca42e9c:
  do {
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r8 <= (int)unaff_r4 - unaff_r6) {
LAB_0ca42e84:
      bVar1 = *unaff_r5;
      if (bVar1 != 0) {
        bVar1 = 1;
      }
      return bVar1;
    }
    bVar1 = *unaff_r4;
    while (bVar1 != 0x3f) {
      if (bVar1 != 0x5b) {
        if (bVar1 == 0x2a) {
          if (unaff_r4[1] == 0x2a) {
            pbVar5 = unaff_r4 + 2;
            iVar2 = func_0x0cbbb1f8(unaff_r5);
          }
          else {
            pbVar5 = unaff_r4 + 1;
            iVar2 = FUN_0ca4e84c(unaff_r5,0x2cbef188);
          }
          iVar6 = unaff_r8 - ((int)pbVar5 - unaff_r6);
          if (iVar2 < 0) {
            return 1;
          }
          iVar3 = FUN_0ca42e2c(pbVar5,iVar6,unaff_r5 + iVar2);
          pbVar7 = unaff_r5 + iVar2;
          if (iVar3 == 0) {
            return 0;
          }
          do {
            if (unaff_r5 == pbVar7) {
              return 1;
            }
            iVar2 = FUN_0ca42e2c(pbVar5,iVar6,pbVar7 + -1);
            pbVar7 = pbVar7 + -1;
          } while (iVar2 != 0);
          return 0;
        }
        if (*unaff_r5 != bVar1) {
          return 1;
        }
        goto LAB_0ca42e9a;
      }
      param_2 = (uint)*unaff_r5;
      param_4 = unaff_r4;
      if (param_2 == 0) {
        return 1;
      }
LAB_0ca42e56:
      while( true ) {
        pbVar5 = param_4;
        unaff_r4 = pbVar5 + 1;
        if (*pbVar5 == 0x5d) {
          return 1;
        }
        if (*pbVar5 == 0) {
          return 1;
        }
        uVar4 = (uint)pbVar5[1];
        if (param_2 == uVar4) break;
        param_4 = unaff_r4;
        if (((uVar4 != 0) && (param_4 = pbVar5 + 2, pbVar5[2] == 0x2d)) &&
           (param_4 = pbVar5 + 3, uVar4 <= param_2)) goto code_r0x0ca42ecc;
      }
      while (param_2 != 0x5d) {
        unaff_r4 = unaff_r4 + 1;
        if (uVar4 == 0) goto LAB_0ca42e9c;
        uVar4 = (uint)*unaff_r4;
        param_2 = uVar4;
      }
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r8 <= (int)unaff_r4 - unaff_r6) goto LAB_0ca42e84;
      bVar1 = *unaff_r4;
    }
    if (*unaff_r5 == 0) {
      return 1;
    }
LAB_0ca42e9a:
    unaff_r4 = unaff_r4 + 1;
  } while( true );
}


