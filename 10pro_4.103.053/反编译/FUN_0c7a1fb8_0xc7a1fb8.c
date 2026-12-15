// FUN_0c7a1fb8 @ 0xc7a1fb8  (thumb)

void FUN_0c7a1fb8(uint *param_1)

{
  undefined4 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_38 [24];
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  if (param_1 == (uint *)0x0) {
    uStack_18 = 0x2cde304c;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
  }
  else {
    if (param_1[5] == 1) {
      if (param_1[4] == 1) {
        sVar2 = (short)param_1[3];
        uVar3 = *param_1;
        uVar4 = param_1[1];
        if (uVar4 == 0) {
          return;
        }
        if (((uVar3 != 2) && (uVar3 != 4)) && (uVar3 != 1)) {
          return;
        }
        uVar1 = FUN_0ca41990(uRam2cddd2dc,uRam2cddd2e0,uVar3);
      }
      else {
        if (param_1[4] != 2) {
          return;
        }
        sVar2 = (short)param_1[3];
        uVar3 = *param_1;
        uVar4 = param_1[1];
        if (uVar4 == 0) {
          return;
        }
        if (uVar3 == 6) {
          uVar1 = 0x2cc986dc;
        }
        else {
          if (uVar3 == 7) {
            uVar1 = FUN_0ca41974(0x2cc986dc);
            uStack_20 = FUN_0ca41974(0x2cc986bc);
            FUN_0ca46938(uVar4,sVar2,0x2cc986f8,uVar1);
            return;
          }
          if (uVar3 != 5) {
            return;
          }
          uVar1 = 0x2cc986bc;
        }
        FUN_0ca41974(uVar1);
        uVar1 = 0x2cbe8de4;
      }
      if (sVar2 == 0) {
        FUN_0ca49f88(auStack_38,0,0);
      }
      else {
        FUN_0ca49bf8(auStack_38,uVar4);
      }
      FUN_0ca4bfd4(auStack_38,uVar1);
      return;
    }
    if (param_1[5] == 2) {
      if (param_1[4] == 4) {
        uVar3 = param_1[2];
        if (uVar3 != 0) {
          uVar4 = param_1[3];
          uVar1 = FUN_0c79dbac((short)*param_1);
          *(undefined4 *)(uVar3 + (uint)(ushort)uVar4 * 4) = uVar1;
        }
      }
      else if ((param_1[4] == 3) && (uVar3 = param_1[2], uVar3 != 0)) {
        uVar4 = *param_1;
        switch(uVar4 & 0xffff) {
        case 0:
          uVar1 = FUN_0ca41974(0x2cc98e7c);
          break;
        case 1:
          uVar1 = FUN_0ca41974(0x2cc98e98);
          break;
        case 2:
          uVar1 = FUN_0ca41974(0x2cc98eb4);
          break;
        case 3:
          uVar1 = FUN_0ca41974(0x2cc98ed0);
          break;
        case 4:
          uVar1 = FUN_0ca41974(0x2cc98ef0);
          break;
        case 5:
          uVar1 = FUN_0ca41974(0x2cc98f0c);
          break;
        case 6:
          uVar1 = FUN_0ca41974(0x2cc98f28);
          break;
        case 7:
          uVar1 = FUN_0ca41974(0x2cc98f44);
          break;
        case 8:
          uVar1 = FUN_0ca41974(0x2cc98f60);
          break;
        case 9:
          uVar1 = FUN_0ca41974(0x2cc98f7c);
          break;
        case 10:
          uVar1 = FUN_0ca41974(0x2cc98f9c);
          break;
        case 0xb:
          uVar1 = FUN_0ca41974(0x2cc98fb8);
          break;
        case 0xc:
          uVar1 = FUN_0ca41974(0x2cc98fd4);
          break;
        case 0xd:
          uVar1 = FUN_0ca41974(0x2cc98ff0);
          break;
        case 0xe:
          uVar1 = FUN_0ca41974(0x2cc99010);
          break;
        case 0xf:
          uVar1 = FUN_0ca41974(0x2cc9902c);
          break;
        case 0x10:
          uVar1 = FUN_0ca41974(0x2cc99048);
          break;
        case 0x11:
          uVar1 = FUN_0ca41974(0x2cc99064);
          break;
        case 0x12:
          uVar1 = FUN_0ca41974(0x2cc99080);
          break;
        case 0x13:
          uVar1 = FUN_0ca41974(0x2cc990a0);
          break;
        case 0x14:
          uVar1 = FUN_0ca41974(0x2cc990d8);
          break;
        case 0x15:
          uVar1 = FUN_0ca41974(0x2cc990bc);
          break;
        case 0x16:
          uVar1 = FUN_0ca41974(0x2cc990f4);
          break;
        case 0x17:
          uVar1 = FUN_0ca41974(0x2cc99110);
          break;
        case 0x18:
          uVar1 = FUN_0ca41974(0x2cc9912c);
          break;
        default:
          uVar1 = 0;
        }
        *(undefined4 *)(uVar3 + uVar4 * 4) = uVar1;
      }
    }
  }
  return;
}


