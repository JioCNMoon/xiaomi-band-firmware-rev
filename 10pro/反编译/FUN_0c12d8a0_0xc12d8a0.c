// FUN_0c12d8a0 @ 0xc12d8a0  (thumb)

void FUN_0c12d8a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 uVar4;
  byte in_CY;
  char in_OV;
  undefined8 unaff_d8;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = &UNK_0c1ed83d;
    param_1[3] = &UNK_0c1ed781;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[4] = &UNK_0c1ed72d;
    return;
  }
  uVar1 = FUN_0c124180(0x2cb2a264,0x104,0);
  if (in_OV != '\0') {
    if ((param_4 >> 0xf & 1) != 0 && param_4 >> 0x10 != 0) {
      (**(code **)(uVar1 + 0x10))();
      (**(code **)(unaff_r4[6] + 0xc))(unaff_r4[6],param_4 >> 0x10);
      return;
    }
    if (in_OV != '\0') {
      if (uVar1 != 0) {
        iVar2 = *(int *)(uVar1 + 0x58);
        if ((int)(uint)(iVar2 == 0) <= *(int *)(uVar1 + 0x5c)) {
          while (iVar2 = FUN_0c0ed380(uVar1 + 0x18,iVar2), iVar2 == -4) {
            iVar2 = *(int *)(uVar1 + 0x58);
          }
        }
        *(undefined4 *)(uVar1 + 0x58) = 0;
        *(undefined4 *)(uVar1 + 0x5c) = 0;
        return;
      }
      uVar4 = 0xc12d91d;
      unaff_r4 = (uint *)FUN_0c124180(0x2cb2a264,0x127,0);
      pcVar3 = *(code **)(unaff_r4[6] + 0xc);
      (*pcVar3)(unaff_r4[6],unaff_r4 + 8,unaff_r4[7],pcVar3,param_4,0,&stack0xffffffe0,uVar4);
    }
    unaff_r4[7] = 0;
    return;
  }
  while( true ) {
    unaff_r4[0x16] = uVar1;
    unaff_r4[0x17] = param_4 + in_CY;
    unaff_r5 = unaff_r5 + unaff_r10;
    if ((int)(uint)(uVar1 < 0x40) <= (int)(param_4 + in_CY)) {
      do {
        iVar2 = FUN_0c0ed380();
      } while (iVar2 == -4);
      *(undefined8 *)(unaff_r4 + 0x16) = unaff_d8;
      uVar1 = 0;
    }
    if (unaff_r6 <= unaff_r5) break;
    unaff_r10 = unaff_r6 - unaff_r5;
    if (0x40 - uVar1 <= unaff_r6 - unaff_r5) {
      unaff_r10 = 0x40 - uVar1;
    }
    func_0x0c4c8db0(uVar1 + unaff_r8,unaff_r9 + unaff_r5,unaff_r10);
    param_4 = unaff_r4[0x17];
    in_CY = CARRY4(unaff_r10,unaff_r4[0x16]);
    uVar1 = unaff_r10 + unaff_r4[0x16];
  }
  uVar1 = *unaff_r4;
  *unaff_r4 = uVar1 + unaff_r6;
  unaff_r4[1] = unaff_r4[1] + (uint)CARRY4(uVar1,unaff_r6);
  return;
}


