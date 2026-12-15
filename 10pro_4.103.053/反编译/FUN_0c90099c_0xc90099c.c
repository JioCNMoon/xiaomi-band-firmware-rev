// FUN_0c90099c @ 0xc90099c  (thumb)

bool FUN_0c90099c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_18;
  
  iVar4 = iRam201196c4;
  uVar3 = (undefined1)param_2;
  switch(param_1) {
  case 0:
    if (iRam201196c4 == 0) {
      return false;
    }
    goto code_r0x0c900abe;
  default:
    FUN_0ca4ef40(3,0,0x2ccd7190,0x2ccd6b9c,0x2ce05620,param_1);
    break;
  case 3:
    if (iRam201196c4 == 0) {
      return false;
    }
    if ((param_2 & 0xff) == 1) {
      FUN_0ca4ef40(6,0,0x2ccd7128,0x2ccd6b9c,0x2ce0560c);
      uVar6 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc832a4,uVar6);
    }
    if ((uint)*(byte *)(iRam201196c4 + 3) == (param_2 & 0xff)) {
      return true;
    }
    *(undefined1 *)(iRam201196c4 + 3) = uVar3;
    uVar6 = FUN_0c20010c();
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cca7708,uVar6);
    FUN_0c1feff0(uVar6);
    goto code_r0x0c900abe;
  case 4:
  case 5:
  case 6:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
    param_2 = param_2 & 0xff;
    if (iRam201196c4 == 0) {
      return false;
    }
    switch(param_1) {
    case 4:
      FUN_0c8f8d00(param_2 == 1);
      *(undefined1 *)(iRam201196c4 + 4) = uVar3;
      FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c,0x2ce055f8,4);
      FUN_0c8f7474(9,0);
      FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c,0x2ce056d0);
      if (iRam201196c4 == 0) {
        return true;
      }
      FUN_0c9008e0(4);
      return true;
    case 5:
      FUN_0c8d8e68((uint)(param_2 == 1) << 1);
      *(undefined1 *)(iRam201196c4 + 5) = uVar3;
      break;
    case 6:
      FUN_0c8da188(0x2cc86364,param_2 == 1);
      *(undefined1 *)(iRam201196c4 + 6) = uVar3;
      break;
    default:
      goto code_r0x0c900a2e;
    case 0x12:
      iVar4 = FUN_0c54c618(0x2ccd707c,param_2 == 1);
      *(undefined1 *)(iRam201196c4 + 0x13) = uVar3;
      if (iVar4 != 0) {
        return false;
      }
      break;
    case 0x14:
      FUN_0c54c618(0x2ccd709c,param_2 == 1);
      *(undefined1 *)(iRam201196c4 + 8) = uVar3;
      break;
    case 0x16:
      *(undefined1 *)(iRam201196c4 + 0x1d) = uVar3;
      return false;
    case 0x17:
      *(undefined1 *)(iRam201196c4 + 0x1e) = uVar3;
    }
    FUN_0ca4ef40(6,0,0x2ccd714c,0x2ccd6b9c,0x2ce055f8,param_1);
    FUN_0c8f7474(9,0);
    return true;
  case 7:
    break;
  case 9:
    if (iRam201196c4 == 0) {
      return false;
    }
    switch(param_2 & 0xff) {
    case 0:
      iVar4 = FUN_0c8f3088(0);
      break;
    case 1:
      iVar4 = FUN_0c8f30a4();
      break;
    case 2:
      iVar4 = FUN_0c8f3188(0x3c);
      break;
    case 3:
      iVar4 = FUN_0c8f3188(0xf0);
      break;
    default:
      return false;
    }
    iVar5 = iRam201196c4;
    if (iVar4 == 0) {
      return false;
    }
    uVar3 = FUN_0c8f3078();
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 9) = uVar3;
    }
code_r0x0c900abe:
    FUN_0c8f7474(9,0);
    return true;
  case 0xb:
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c,0x2ce05744);
LAB_0c8ff728:
      bVar1 = false;
    }
    else {
      iVar4 = func_0x0c597140(param_2,0x2cd0f1e4);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(iRam200eb21c + 0x58))(param_2);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c,0x2ce05744,param_2);
          goto LAB_0c8ff728;
        }
        iVar5 = func_0x0c597140(0x201194a0,param_2);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd6bc8,0x2ccd6b9c,0x2ce05744,param_2);
          return true;
        }
        uStack_18 = param_2;
        FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c,0x2ce05744,*(undefined2 *)(iVar4 + 0x16));
      }
      cVar2 = func_0x0c5975d8(param_2);
      iVar4 = FUN_0c54c4dc(0x2ccd6bfc,param_2);
      FUN_0ca4ee20(0x201194a0,param_2,cVar2 + '\x01');
      bVar1 = iVar4 == 0;
    }
    return bVar1;
  case 0xc:
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c,0x2ce0572c);
LAB_0c8ff800:
      bVar1 = false;
    }
    else {
      iVar4 = func_0x0c597140(param_2,0x2cd0f1e4);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(iRam200eb21c + 0x58))(param_2);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c,0x2ce0572c,param_2);
          goto LAB_0c8ff800;
        }
        iVar5 = func_0x0c597140(0x201193a0,param_2);
        if (iVar5 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd6c14,0x2ccd6b9c,0x2ce0572c,param_2);
          return true;
        }
        uStack_18 = param_2;
        FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c,0x2ce0572c,*(undefined2 *)(iVar4 + 0x16));
      }
      cVar2 = func_0x0c5975d8(param_2);
      iVar4 = FUN_0c54c4dc(0x2ccd6c34,param_2);
      FUN_0ca4ee20(0x201193a0,param_2,cVar2 + '\x01');
      bVar1 = iVar4 == 0;
    }
    return bVar1;
  case 0xd:
    if (iRam201196c4 != 0) {
      *(uint *)(iRam201196c4 + 0xc) = param_2;
      FUN_0c8f7474(9,0);
      return true;
    }
    return false;
  case 0xe:
    if (iRam201196c4 != 0) {
      if ((uint)*(byte *)(iRam201196c4 + 0x10) == (param_2 & 0xff)) {
        return true;
      }
      *(undefined1 *)(iRam201196c4 + 0x10) = uVar3;
      FUN_0c8f7474(9,0);
      return true;
    }
    break;
  case 0xf:
    if (iRam201196c4 != 0) {
      *(undefined1 *)(iRam201196c4 + 0x11) = uVar3;
      return true;
    }
    break;
  case 0x10:
    if (iRam201196c4 != 0) {
      *(undefined1 *)(iRam201196c4 + 0x12) = uVar3;
      return true;
    }
    break;
  case 0x13:
    if (iRam201196c4 != 0) {
      *(uint *)(iRam201196c4 + 0x14) = param_2;
      *(undefined4 *)(iVar4 + 0x18) = param_3;
      FUN_0c8f7474(9,0,0,&uStack_18);
      return true;
    }
    break;
  case 0x15:
    if (iRam201196c4 != 0) {
      *(undefined1 *)(iRam201196c4 + 0x1c) = uVar3;
      FUN_0c8f7474(9,0);
      return true;
    }
    break;
  case 0x18:
    if (iRam201196c4 != 0) {
      *(undefined1 *)(iRam201196c4 + 0x1f) = uVar3;
      FUN_0c8f7474(9,0);
      return true;
    }
  }
code_r0x0c900a2e:
  return false;
}


