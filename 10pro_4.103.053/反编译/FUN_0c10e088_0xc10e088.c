// FUN_0c10e088 @ 0xc10e088  (thumb)

uint FUN_0c10e088(int param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_24 [4];
  
  uVar2 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  uVar6 = uVar2;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
    uVar5 = 0;
    uVar6 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0xc) + uVar5 * 8;
      if (((*(byte *)(iVar3 + 7) & 2) == 0) &&
         (uVar1 = *(ushort *)(iVar3 + 4), ((~param_2 & uVar1) == 0) != ((~param_3 & uVar1) == 0))) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar5 * 8);
        iVar3 = FUN_0c110684(uVar4,0x10,auStack_24);
        if (((((iVar3 != 0) ||
              (((((iVar3 = FUN_0c110684(uVar4,0x11,auStack_24), iVar3 != 0 ||
                  (iVar3 = FUN_0c110684(uVar4,0x12,auStack_24), iVar3 != 0)) ||
                 (iVar3 = FUN_0c110684(uVar4,0x13,auStack_24), iVar3 != 0)) ||
                ((iVar3 = FUN_0c110684(uVar4,0x15,auStack_24), iVar3 != 0 ||
                 (iVar3 = FUN_0c110684(uVar4,0x14,auStack_24), iVar3 != 0)))) ||
               (iVar3 = FUN_0c110684(uVar4,0x16,auStack_24), iVar3 != 0)))) ||
             (((iVar3 = FUN_0c110684(uVar4,0x6a,auStack_24), iVar3 != 0 ||
               (iVar3 = FUN_0c110684(uVar4,0x6b,auStack_24), iVar3 != 0)) ||
              (iVar3 = FUN_0c110684(uVar4,1,auStack_24), iVar3 != 0)))) ||
            (((iVar3 = FUN_0c110684(uVar4,2,auStack_24), iVar3 != 0 ||
              (iVar3 = FUN_0c110684(uVar4,4,auStack_24), iVar3 != 0)) ||
             (iVar3 = FUN_0c110684(uVar4,5,auStack_24), iVar3 != 0)))) ||
           (((iVar3 = FUN_0c110684(uVar4,6,auStack_24), iVar3 != 0 ||
             (iVar3 = FUN_0c110684(uVar4,7,auStack_24), iVar3 != 0)) ||
            (iVar3 = FUN_0c110684(uVar4,0x30,auStack_24), iVar3 != 0)))) {
          return 3;
        }
        iVar3 = FUN_0c110684(uVar4,0x68,auStack_24);
        if ((((iVar3 == 0) && (iVar3 = FUN_0c110684(uVar4,0x69,auStack_24), iVar3 == 0)) &&
            (((iVar3 = FUN_0c110684(uVar4,0x6e,auStack_24), iVar3 == 0 &&
              (((iVar3 = FUN_0c110684(uVar4,0x6c,auStack_24), iVar3 == 0 &&
                (iVar3 = FUN_0c110684(uVar4,0x6d,auStack_24), iVar3 == 0)) &&
               (iVar3 = FUN_0c110684(uVar4,0x3a,auStack_24), iVar3 == 0)))) &&
             ((((iVar3 = FUN_0c110684(uVar4,0x3b,auStack_24), iVar3 == 0 &&
                (iVar3 = FUN_0c110684(uVar4,0x38,auStack_24), iVar3 == 0)) &&
               (iVar3 = FUN_0c110684(uVar4,0x3c,auStack_24), iVar3 == 0)) &&
              ((iVar3 = FUN_0c110684(uVar4,0x3e,auStack_24), iVar3 == 0 &&
               (iVar3 = FUN_0c110684(uVar4,0x40,auStack_24), iVar3 == 0)))))))) &&
           ((iVar3 = FUN_0c110684(uVar4,0x41,auStack_24), iVar3 == 0 &&
            ((iVar3 = FUN_0c110684(uVar4,0x42,auStack_24), iVar3 == 0 &&
             (iVar3 = FUN_0c110684(uVar4,0x48,auStack_24), iVar3 == 0)))))) {
          if (uVar6 == 0) {
            uVar6 = 1;
          }
        }
        else {
          uVar6 = 2;
        }
        uVar2 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  return uVar6;
}


