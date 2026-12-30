// FUN_0c5219e4 @ 0xc5219e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5219e4(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_24 [6];
  ushort uStack_1e;
  
  if ((param_2 == 0) || (param_3 == (byte *)0x0)) {
    FUN_0c130d20(3,0x2cb998f0,0x2cbc6fc8,0x2cd2dcc8);
  }
  else {
    FUN_0c130d20(6,0x2cb9992c,0x2cbc6fc8,0x2cd2dcc8);
    uVar5 = (uint)param_3[2];
    FUN_0c130d20(6,0x2cbc7038,0x2cbc6fc8,0x2cd2dcc8,uVar5);
    if (param_3[2] == 0) {
      if (param_3[5] != 0) {
        if (*param_3 < 4) {
          LOG10E(*(undefined1 *)(*param_3 + 0x2cd2dc80));
          uVar5 = 0x2cb96a90;
          uRam20118ccc = 1;
          FUN_0c130d20(6,0x2cbc7058,0x2cbc6fc8,0x2cd2dca4,0x2cb96a90);
        }
        else {
          FUN_0c130d20(6,0x2cbc708c,0x2cbc6fc8,0x2cd2dca4,uVar5);
        }
      }
      FUN_0c130d20(6,0x2cbc711c,0x2cbc6fc8,0x2cd2dcc8,uVar5);
    }
    else {
      uVar6 = (uint)param_3[2] * 1000;
      if (iRam20118cd0 != 0) {
        func_0x0c4c8c08();
        iRam20118cd0 = 0;
      }
      if (param_3[5] != 0) {
        if (*param_3 < 4) {
          LOG10E(*(undefined1 *)(*param_3 + 0x2cd2dc80));
          uVar5 = 0x2cbab0a0;
          uRam20118ccc = 1;
          FUN_0c130d20(6,0x2cbc7058,0x2cbc6fc8,0x2cd2dca4,0x2cbab0a0);
        }
        else {
          FUN_0c130d20(6,0x2cbc708c,0x2cbc6fc8,0x2cd2dca4,uVar5);
        }
      }
      iRam20118cd0 = func_0x0c4c7ed0(&UNK_0c5e1989,uVar6,0);
      if (iRam20118cd0 == 0) {
        FUN_0c130d20(3,0x2cbc70ac,0x2cbc6fc8,0x2cd2dcc8,uVar5);
      }
      else {
        FUN_0c130d20(6,0x2cbc70e0,0x2cbc6fc8,0x2cd2dcc8,uVar6);
        uVar5 = uVar6;
      }
    }
    iRam20118cd4 = param_2;
    func_0x0c4c83f8(param_2,0xe5,0);
    puRam20118cd8 = (undefined4 *)func_0x0c4c7a40(8);
    if (puRam20118cd8 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb9997c,0x2cbc6fc8,0x2cd2dcc8,uVar5);
      return;
    }
    func_0x0c4c9520(puRam20118cd8,0,8);
    puVar1 = puRam20118cd8;
    uVar3 = func_0x0c4c8f30(iRam20118cd4);
    puVar2 = puRam20118cd8;
    *puVar1 = uVar3;
    func_0x0c4c8bf8(*puVar2,0);
    uVar7 = *puRam20118cd8;
    uVar3 = Keyboard(0x2010cf34);
    func_0x0c4c8e78(uVar7,uVar3,0);
    func_0x0c4c8830(*puRam20118cd8,2,0);
    func_0x0c4c8d60(*puRam20118cd8,0x2cb417c4,*(undefined4 *)(param_3 + 8));
    func_0x0c4c8420(*puRam20118cd8,0x130);
    puVar1 = puRam20118cd8;
    uVar3 = FUN_0c988bb4(iRam20118cd4);
    puVar1[1] = uVar3;
    if ((*param_3 == 0) || (*param_3 == 1)) {
      if (param_3[1] == 2) {
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc714c);
      }
      else {
        if (param_3[1] != 3) goto LAB_0c521baa;
        FUN_0c988bd0(puRam20118cd8[1],0x2cb9c368);
      }
    }
    else if (*(short *)param_3 == 0x102) {
      FUN_0c988bd0(puRam20118cd8[1],0x2cbc719c);
    }
    func_0x0c4c9188(puRam20118cd8[1],9,0,0xffffffe2);
    func_0x0c4c8ef0(*puRam20118cd8,puRam20118cd8[1],0xe,0,100);
    if (*param_3 == 3) {
      switch(param_3[1]) {
      case 0:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc71c8);
        break;
      case 1:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc719c);
        break;
      case 2:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc714c);
        iVar4 = func_0x0c4c7b90(0x2cbc714c,auStack_24);
        if ((iVar4 == 1) && (uStack_1e != 0)) {
          func_0x0c4c81b8(puRam20118cd8[1],0xa000 / uStack_1e);
        }
        FUN_0c407138(0x170,0x2010cf34,*(undefined4 *)(param_3 + 8));
        func_0x0c4c9188(puRam20118cd8[1],9,0);
        func_0x0c4c8ef0(*puRam20118cd8,puRam20118cd8[1],0xe,0,0x48);
        break;
      case 3:
        FUN_0c988bd0(puRam20118cd8[1],0x2cb9c368);
        break;
      case 4:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc71f4);
        break;
      case 5:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc721c);
        break;
      case 6:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7244);
        break;
      case 7:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc726c);
        break;
      case 8:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7294);
        break;
      case 9:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc72bc);
        break;
      case 10:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc72e4);
        break;
      case 0xb:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc730c);
        break;
      case 0xc:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7334);
        break;
      case 0xd:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc735c);
        break;
      case 0xe:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7384);
        break;
      case 0xf:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc73ac);
        break;
      case 0x10:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc73d4);
        break;
      case 0x11:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc73fc);
        break;
      case 0x12:
        FUN_0c988bd0(puRam20118cd8[1],_FUN_0c521f6c);
        break;
      case 0x13:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc744c);
        break;
      case 0x14:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7474);
        break;
      case 0x15:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc749c);
        break;
      case 0x16:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc74c4);
        break;
      case 0x17:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc74ec);
        break;
      case 0x18:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7514);
        break;
      case 0x19:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc753c);
        break;
      case 0x1a:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7564);
        break;
      case 0x1b:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc758c);
        break;
      case 0x1c:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc75b4);
        break;
      case 0x1d:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc75dc);
        break;
      case 0x1e:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7604);
        break;
      case 0x1f:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc762c);
        break;
      case 0x20:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7654);
        break;
      case 0x21:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc767c);
        break;
      case 0x22:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc76a4);
        break;
      case 0x23:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc76cc);
        break;
      case 0x24:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc76f4);
        break;
      case 0x25:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc771c);
        break;
      case 0x26:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc7744);
        break;
      case 0x27:
        FUN_0c988bd0(puRam20118cd8[1],0x2cbc776c);
        break;
      default:
LAB_0c521baa:
        FUN_0c130d20(6,0x2cbc717c,0x2cbc6fc8,0x2cd2dcc8);
        param_3[1] = 0xff;
        return;
      }
    }
  }
  return;
}


