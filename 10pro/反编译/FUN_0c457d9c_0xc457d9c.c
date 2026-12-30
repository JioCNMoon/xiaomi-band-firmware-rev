// FUN_0c457d9c @ 0xc457d9c  (thumb)

void FUN_0c457d9c(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(ushort *)(param_1 + 8) - 0xb < 2) || (uVar1 = uRam201102e0, *(ushort *)(param_1 + 8) == 9))
  {
    iVar3 = func_0x0c4c8310(param_1);
    uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
    if ((iVar3 != 0) &&
       (iVar4 = *(int *)(iVar3 + 0x20), uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0),
       iVar4 < 0x1e1)) {
      if (*(short *)(param_1 + 8) == 0xb) {
        if (iVar4 == 0) {
          FUN_0c130d20(6,0x2cb9a2f4,0x2cb999d0,0x2cd202f8);
          if (iRam201102dc != 0) {
            FUN_0c130d20(6,0x2cb8e960,0x2cb999d0,0x2cd202dc);
            func_0x0c4c8de8(iRam201102dc);
            iRam201102dc = 0;
          }
          uRam201102e0 = FUN_0c131664(0);
        }
        else {
          uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
          if (iVar4 != 0x1e0) goto LAB_0c457dd0;
          FUN_0c130d20(6,0x2cb9a318,0x2cb999d0,0x2cd202f8);
          if (iRam201102dc != 0) {
            FUN_0c130d20(6,0x2cb8e960,0x2cb999d0,0x2cd202dc);
            func_0x0c4c8de8(iRam201102dc);
            iRam201102dc = 0;
          }
          uVar2 = uRam201102e0._4_4_;
          iVar3 = (int)uRam201102e0;
          uStack_28 = 5;
          uStack_24 = 0;
          iVar4 = FUN_0c131664(0);
          FUN_0c9e447c(0x23,iVar4 - (int)uRam201102e0,iVar3,uVar2,iVar4 - (int)uRam201102e0,
                       &uStack_28,2);
        }
        uRam201102d9 = 0;
        if (cRam201102d8 != '\0') {
          FUN_0c457bf0();
        }
        cRam201102d8 = '\0';
        uVar1 = uRam201102e0;
      }
      else {
        uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
        if (*(short *)(param_1 + 8) == 9) {
          uRam201102d9 = 1;
          if (iVar4 == 0x1e0) {
            FUN_0c130d20(6,0x2cb9a33c,0x2cb999d0,0x2cd202f8);
            uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
          }
          else {
            uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
            if (iVar4 != 0) goto LAB_0c457dd0;
            FUN_0c130d20(6,0x2cb9a364,0x2cb999d0,0x2cd202f8);
            FUN_0c4566f0(uRam201102ec,0,0);
            uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
          }
          if (iRam201102dc == 0) {
            FUN_0c4576fc(iVar3);
            uVar1 = CONCAT44(uRam201102e0._4_4_,(int)uRam201102e0);
          }
        }
      }
    }
  }
LAB_0c457dd0:
  uRam201102e0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam201102e0._0_4_ = (int)uVar1;
  return;
}


