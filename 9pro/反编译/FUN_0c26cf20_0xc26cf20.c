//  @ 0xc26cf20  (thumb)

undefined4 FUN_0c26cf20(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  
  if (piRam200cda7c == (int *)0x0) {
    return 0;
  }
  uVar3 = *param_2;
  if ((uVar3 & 0xff00ffff) != 0x1000506) {
    if (uVar3 < 0x1000005) {
      if (uVar3 < 0x1000001) {
        return 0;
      }
      switch(uVar3) {
      case 0x1000002:
        lVar6 = func_0x0c2606ac(0);
        if (lVar6 == 4) {
          func_0x0c06b0e8(6,0x2c6b8033,0x2c6bf31a,0x2c6b9456);
        }
        else {
          FUN_0c26a9b0();
        }
        break;
      case 0x1000003:
        bVar5 = iRam200cd8c8 != 2;
        if (bVar5) {
          iRam200cd8c8 = 2;
        }
        else {
          iRam200cd8c8 = 3;
        }
        *piRam200cda7c = iRam200cd8c8;
        if (bVar5) {
          uVar1 = 200;
        }
        else {
          uVar1 = 0;
        }
        func_0x0c094de8(uRam200c8d8c);
        func_0x0c099a74(piRam200cda7c,&UNK_0c2ece31,uVar1,0,0,0);
        break;
      case 0x1000004:
        break;
      default:
        uVar3 = *(uint *)(piRam200cda7c[1] + 0x144);
        if ((uint)piRam200cda7c[0x11] < uVar3 ||
            uVar3 - piRam200cda7c[0x11] <
            (uint)((uint)piRam200cda7c[0x10] <= *(uint *)(piRam200cda7c[1] + 0x140))) {
          iRam200cd8c8 = 1;
        }
        func_0x0c09996e();
      }
    }
    else if (uVar3 != 0x1000a07) {
      if (uVar3 != 0x2000003) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x38);
      iVar2 = func_0x0c2606e4();
      if (iVar2 == 0) {
        func_0x0c3bfe44(uRam200cd8fc,0);
      }
      else {
        FUN_0c269454();
        func_0x0c47ae90(*(undefined4 *)(iVar4 + 0x1c));
        FUN_0c2670b8();
      }
      func_0x0c2605a4(3,1,0,0xf);
    }
    return 1;
  }
  lVar6 = func_0x0c2606ac(0);
  if (lVar6 == 4) {
    func_0x0c06b0e8(6,0x2c6b8033,0x2c6bf31a,0x2c6b94b0);
  }
  else {
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))(param_1);
    func_0x0c4820e0(uVar1,0);
  }
  uRam200cd958 = 1;
  return 1;
}


