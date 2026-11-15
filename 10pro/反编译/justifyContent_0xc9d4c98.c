// justifyContent @ 0xc9d4c98  (FUN_0c3a2658)

int justifyContent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = flexDirection(param_1,0,0xa8,param_4,param_4);
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2ccb3b00,0x2cb8991c,0x2cdbeba0);
  }
  else if (*(byte *)(iVar2 + 0x1d) == 0) {
    iVar3 = func_0x0c4061cc(0xac);
    if (iVar3 != 0) {
LAB_0c9d4cbe:
      func_0x0ca00c08(iVar3,0,0xac);
      func_0x0c12a8bc(iVar3,0x40,0x2cb417c4,iVar2 + 0x68);
      func_0x0c12a8bc(iVar3 + 0x40,0x40,0x2cb417c4,iVar2 + 0x28);
      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar2 + 0x14);
      *(byte *)(iVar3 + 0x94) =
           *(byte *)(iVar3 + 0x94) & 0xfc | (byte)((*(ushort *)(iVar2 + 0x1e) & 1) << 1);
      if ((1 < *(byte *)(iVar2 + 0x1c)) &&
         (*(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 4, 2 < *(byte *)(iVar2 + 0x1c))) {
        *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) | 8;
      }
      *(byte *)(iVar3 + 0x94) = *(byte *)(iVar3 + 0x94) & 0xef;
      uVar1 = *(undefined1 *)(iVar2 + 0x1c);
      *(undefined1 *)(iVar3 + 0x9c) = 0;
      *(undefined1 *)(iVar3 + 0x96) = uVar1;
      *(undefined4 *)(iVar3 + 0xa0) = 0;
      func_0x0c138ff8(iVar2);
      return iVar3;
    }
    func_0x0c130d20(3,0x2ccb3b30,0x2cb8991c,0x2cdbeba0);
    func_0x0c138ff8(iVar2);
  }
  else {
    iVar3 = (uint)*(byte *)(iVar2 + 0x1d) << 2;
    iVar4 = func_0x0c4061cc(iVar3);
    if (iVar4 == 0) {
      func_0x0c130d20(3,0x2ccb3a00,0x2cb8991c,0x2cdbeba0);
      func_0x0c138ff8(iVar2);
    }
    else {
      func_0x0ca01220(iVar4,iVar2 + 0xa8,iVar3);
      iVar3 = func_0x0c4061cc(0xac);
      if (iVar3 != 0) goto LAB_0c9d4cbe;
      func_0x0c130d20(3,0x2ccb3b30,0x2cb8991c,0x2cdbeba0);
      func_0x0c138ff8(iVar2);
      func_0x0c138ff8(iVar4);
    }
  }
  return 0;
}


