// FUN_0c2627e4 @ 0xc2627e4  (thumb)

void FUN_0c2627e4(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  bool bVar4;
  
  bVar4 = param_2 == 0;
  uVar1 = unaff_r5 >> 0x10;
  iVar2 = param_1;
  if ((unaff_r5 >> 0xf & 1) == 0 || bVar4) {
    param_1 = 0xc;
    unaff_r8 = 0xc;
    unaff_r4 = param_2;
    if (param_2 != 0x29) {
      bVar4 = (param_2 & 0xfffffffd) == 0x1d;
      uVar1 = param_4;
      iVar2 = param_3;
      goto LAB_0c262808;
    }
    param_2 = 9;
LAB_0c26280a:
    if (unaff_r8 != 0) {
LAB_0c262810:
      iVar2 = FUN_0c260a58(unaff_r8,param_2);
      if (iVar2 != 0) {
        if (unaff_r4 == 0x19) {
          FUN_0c261ac4(unaff_r8,0x19);
          iVar2 = FUN_0c260a34();
          if (iVar2 == 0) {
            uVar3 = FUN_0c25fbc4();
            FUN_0c068350(param_3,param_4,0x2c7b6878,uVar3);
            return;
          }
        }
        else {
          if (unaff_r4 == 0x1c) {
            uVar3 = FUN_0c0645e0(0x2c6b55bc);
            FUN_0c068350(param_3,param_4,0x2c7b6878,uVar3);
            return;
          }
          if (unaff_r4 == 0x29) {
            FUN_0c2627f0(unaff_r8,0x11,param_3,param_4);
            return;
          }
          if (unaff_r4 != 0x19) {
LAB_0c262838:
            iVar2 = FUN_0c260aaa(unaff_r8,&UNK_0c2df901,unaff_r4);
            if (unaff_r4 == 0x1f) {
              iVar2 = FUN_0c25f978(unaff_r8,0x1f);
            }
            if (iVar2 == 0) {
              return;
            }
            FUN_0c2623d0(unaff_r8,iVar2,param_3,param_4);
            return;
          }
        }
        FUN_0c262320(unaff_r8,param_3,param_4);
        return;
      }
    }
    if (unaff_r4 == 0x26) {
      uVar3 = FUN_0c25fba4();
      goto LAB_0c262860;
    }
  }
  else {
LAB_0c262808:
    param_3 = iVar2;
    param_4 = uVar1;
    if (!bVar4) goto LAB_0c26280a;
    if (param_2 == 0x1f) goto LAB_0c262838;
    if (param_1 != 0) {
      param_2 = 0x1e;
      goto LAB_0c262810;
    }
  }
  uVar3 = FUN_0c25fbc4();
LAB_0c262860:
  FUN_0c068350(param_3,param_4,0x2c7b6878,uVar3);
  return;
}


