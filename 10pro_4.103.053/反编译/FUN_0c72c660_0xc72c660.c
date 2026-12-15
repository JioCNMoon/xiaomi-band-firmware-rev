// FUN_0c72c660 @ 0xc72c660  (thumb)

int FUN_0c72c660(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 uVar7;
  byte *pbVar8;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc83130,0x2cc87ddc,0x2cdd8290,param_1);
  iVar2 = func_0x0c597140(param_1,0x2cc83154);
  if (iVar2 != 0) {
    iVar2 = func_0x0c597140(param_1,0x2cc83168);
    if (iVar2 == 0) {
      iVar2 = FUN_0c72fd64();
      iVar4 = FUN_0c20010c();
      FUN_0c1ffa50(iVar4,0x2cc8317c,*(byte *)(iVar2 + 0xc) & 1);
      FUN_0c1ffa50(iVar4,0x2cc8318c,((uint)*(byte *)(iVar2 + 0xc) << 0x1e) >> 0x1f);
      return iVar4;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc831a0);
    if (iVar2 != 0) {
      iVar2 = func_0x0c597140(param_1,0x2cc7f2ac);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        iVar4 = FUN_0c732614();
        if (iVar4 == 0) {
          uVar3 = 0;
        }
        else {
          (**(code **)(iVar4 + 0x50))();
          uVar3 = FUN_0ca9d338();
        }
        FUN_0c1ffaf8(uVar3,iVar2,0x2cc7f2b4);
        return iVar2;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc831b8);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        iVar4 = FUN_0c732614();
        uVar3 = 0;
        if (iVar4 != 0) {
          uVar3 = (**(code **)(iVar4 + 0x54))();
        }
        FUN_0c1ffa50(iVar2,0x2cc831c0,uVar3);
        return iVar2;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc831d0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        uVar3 = FUN_0c75ebcc();
        FUN_0c1ffa50(iVar2,0x2cc831d4,uVar3);
        return iVar2;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc831e4);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        func_0x0c596e18(&uStack_50,0,0x40);
        FUN_0c72ea94(&uStack_50);
        FUN_0c1ffbe0(iVar2,0x2cc83200,&uStack_50);
        return iVar2;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc83210);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        if (iVar2 != 0) {
          uVar3 = FUN_0c72d960();
          FUN_0c1ffa50(iVar2,0x2cbeee10,uVar3);
          return iVar2;
        }
        return 0;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc83228);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        if (iVar2 != 0) {
          FUN_0c72d97c();
          uVar3 = FUN_0ca9d318();
          FUN_0c1ffaf8(uVar3,iVar2,0x2cc230ec);
          return iVar2;
        }
        return 0;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc83244);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        FUN_0c72db24(&uStack_50,0);
        uVar3 = FUN_0ca9d338(uStack_50);
        FUN_0c1ffaf8(uVar3,iVar2,0x2cbc45a8);
        uVar3 = FUN_0ca9d338(uStack_4c);
        FUN_0c1ffaf8(uVar3,iVar2,0x2ccd32fc);
        FUN_0c1ffa50(iVar2,0x2cc83258,uStack_48);
        return iVar2;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc55a80);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        FUN_0c1ffaf8(0,iVar2,0x2cc55a88);
        return iVar2;
      }
      iVar2 = FUN_0ca4eea8(param_1,0x2cc83268,0x12);
      if (iVar2 != 0) {
        iVar2 = func_0x0c597140(param_1,0x2cc76254);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_0c20010c();
        iVar4 = FUN_0c7304e0();
        (**(code **)(iVar4 + 0x28))();
        uVar3 = FUN_0ca9d318();
        FUN_0c1ffaf8(uVar3,iVar2,0x2cc7625c);
        return iVar2;
      }
      if ((param_1 != 0) &&
         (iVar4 = FUN_0ca4eea8(param_1,0x2cc83268,0x12), iVar2 = iRam200eb21c, iVar4 == 0)) {
        if (iRam200eb21c == 0) {
          uStack_20 = 0x2cdd8ae0;
          FUN_0ca4ef40(3,0,0x2cc84d58,0x2cc849b0);
        }
        else {
          uVar6 = (uint)*(byte *)(param_1 + 0x12);
          pbVar8 = (byte *)(param_1 + 0x12);
          pbVar5 = pbVar8;
          if (uVar6 != 0) {
            do {
              if (9 < uVar6 - 0x30) goto LAB_0c73324a;
              uVar6 = (uint)pbVar5[1];
              pbVar5 = pbVar5 + 1;
            } while (uVar6 != 0);
            uVar1 = FUN_0ca4803c(pbVar8);
            pbVar8 = (byte *)(**(code **)(iVar2 + 0xa4))(uVar1);
            if (pbVar8 == (byte *)0x0) {
              return 0;
            }
          }
LAB_0c73324a:
          for (iVar2 = func_0x0c597308(0x2010c9f0); iVar2 != 0;
              iVar2 = func_0x0c597628(0x2010c9f0,iVar2)) {
            iVar4 = func_0x0c597140(iVar2,pbVar8);
            if (iVar4 == 0) {
              uVar7 = *(undefined1 *)(iVar2 + 0x28);
              goto LAB_0c733274;
            }
          }
          uVar7 = 1;
LAB_0c733274:
          iVar2 = FUN_0c20010c();
          if (iVar2 != 0) {
            FUN_0c1ffa50(iVar2,0x2cbc9800,uVar7);
            return iVar2;
          }
          uStack_20 = 0x2cdd8ae0;
          FUN_0ca4ef40(3,0,0x2cc84d88,0x2cc849b0);
        }
      }
      return 0;
    }
  }
  iVar2 = (*pcRam200d2c7c)(0x30);
  if (iVar2 != 0) {
    func_0x0c596e18(iVar2,0,0x30);
    *(undefined4 *)(iVar2 + 0xc) = 0x40;
  }
  return iVar2;
}


