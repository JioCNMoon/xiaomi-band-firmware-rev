// FUN_0c6ee740 @ 0xc6ee740  (thumb)

int FUN_0c6ee740(undefined4 param_1,int param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_214 [508];
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0x13;
  }
  iStack_c = 99;
  uStack_218 = 0;
  func_0x0c4c8980(auStack_214,0,0x1fc);
  func_0x0c4c8db0(&uStack_218,param_2,param_3);
  iVar1 = func_0x0c4c9518(param_1,0x2cd88904);
  if (iVar1 == 0) {
    iStack_18 = FUN_0c6f4a74(param_2,param_3);
    if (iStack_18 != 0) {
      FUN_0c6f2da4(0x2cd88918,0x2cd884e4,0x2cd88431,0x2cd8938c,0x179);
      return iStack_18;
    }
    FUN_0c6f2da4(0x2cd88954,0x2cd8843c,0x2cd88431,0x2cd8938c,0x17c);
  }
  else {
    iVar1 = func_0x0c4c9518(param_1,0x2cd8899c);
    if (iVar1 == 0) {
      uStack_22c = 0;
      uStack_228 = 0;
      uStack_224 = 0;
      uStack_220 = 0;
      uStack_21c = 0;
      func_0x0c4c8db0(&uStack_22c,param_2,param_3);
      uStack_10 = FUN_0c12bcd8(&uStack_22c);
      if (uStack_10 == 0) {
        return 0x18;
      }
      uStack_14 = FUN_0c6f2734();
      if (uStack_10 < uStack_14) {
        iRam2013774c = uStack_14 - uStack_10;
      }
      else {
        iRam2013774c = uStack_10 - uStack_14;
      }
      FUN_0c6f2da4(0x2cd889a8,0x2cd8843c,0x2cd88431,0x2cd8938c,0x186,uStack_14);
      uVar2 = uStack_10;
      FUN_0c6f2da4(0x2cd889d4,0x2cd8843c,0x2cd88431,0x2cd8938c,0x187,uStack_10);
      if (0x1e < iRam2013774c) {
        FUN_0c6f277c(uStack_10);
        uStack_14 = FUN_0c6f2734();
        if (uStack_10 < uStack_14) {
          iRam2013774c = uStack_14 - uStack_10;
        }
        else {
          iRam2013774c = uStack_10 - uStack_14;
        }
        if (0x1e < iRam2013774c) {
          FUN_0c6f2da4(0x2cd88a00,0x2cd884e4,0x2cd88431,0x2cd8938c,0x18d,uStack_14,uStack_10,
                       iRam2013774c);
          return 0x12;
        }
      }
      FUN_0c6f2da4(0x2cd88a44,0x2cd8843c,0x2cd88431,0x2cd8938c,0x191,uVar2);
    }
    else {
      iVar1 = func_0x0c4c9518(param_1,0x2cd88a80);
      if (iVar1 == 0) {
        uVar2 = (uint)param_3;
        puVar3 = &uStack_218;
        FUN_0c6f2da4(0x2cd88a84,0x2cd8843c,0x2cd88431,0x2cd8938c,0x194,uVar2,puVar3);
        iStack_c = FUN_0c6f4ace(6,param_2,param_3);
        if (iStack_c != 0) {
          FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c,0x195,0x2cd88aac,puVar3);
          return iStack_c;
        }
        FUN_0c6f2da4(0x2cd88af8,0x2cd8843c,0x2cd88431,0x2cd8938c,0x196,uVar2,puVar3);
      }
      else {
        iVar1 = func_0x0c4c9518(param_1,0x2cd88b28);
        if (iVar1 == 0) {
          uVar2 = (uint)param_3;
          puVar3 = &uStack_218;
          FUN_0c6f2da4(0x2cd88b30,0x2cd8843c,0x2cd88431,0x2cd8938c,0x199,uVar2,puVar3);
          iStack_c = FUN_0c6f4ace(4,param_2,param_3);
          if (iStack_c != 0) {
            FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c,0x19a,0x2cd88b5c,puVar3);
            return iStack_c;
          }
          FUN_0c6f2da4(0x2cd88bac,0x2cd8843c,0x2cd88431,0x2cd8938c,0x19b,uVar2,puVar3);
        }
        else {
          iVar1 = func_0x0c4c9518(param_1,0x2cd88be4);
          if (iVar1 == 0) {
            uVar2 = (uint)param_3;
            puVar3 = &uStack_218;
            FUN_0c6f2da4(0x2cd88bf0,0x2cd8843c,0x2cd88431,0x2cd8938c,0x19e,uVar2,puVar3);
            iStack_c = FUN_0c6f4ace(3,param_2,param_3);
            if (iStack_c != 0) {
              FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c,0x19f,0x2cd88c1c,puVar3);
              return iStack_c;
            }
            FUN_0c6f2da4(0x2cd88c6c,0x2cd8843c,0x2cd88431,0x2cd8938c,0x1a0,uVar2,puVar3);
          }
          else {
            iVar1 = func_0x0c4c9518(param_1,0x2cd88ca4);
            if (iVar1 != 0) {
              FUN_0c6f2da4(0x2cd88d54,0x2cd8843c,0x2cd88431,0x2cd8938c,0x1a8);
              return 0x13;
            }
            uVar2 = (uint)param_3;
            puVar3 = &uStack_218;
            FUN_0c6f2da4(0x2cd88cac,0x2cd8843c,0x2cd88431,0x2cd8938c,0x1a3,uVar2,puVar3);
            iStack_c = FUN_0c6f4ace(7,param_2,param_3);
            if (iStack_c != 0) {
              FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c,0x1a4,0x2cd88cd8,puVar3);
              return iStack_c;
            }
            FUN_0c6f2da4(0x2cd88d24,0x2cd8843c,0x2cd88431,0x2cd8938c,0x1a5,uVar2,puVar3);
          }
        }
      }
    }
  }
  return 0;
}


