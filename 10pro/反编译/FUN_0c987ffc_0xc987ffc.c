// FUN_0c987ffc @ 0xc987ffc  (thumb)

void FUN_0c987ffc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_6c;
  undefined1 uStack_61;
  byte bStack_4f;
  
  iVar1 = func_0x0ca00358(0x2cdb9d24);
  if (iVar1 == 1) {
    iVar1 = func_0x0ca004b0(param_2);
    iVar2 = func_0x0ca01068(param_2);
    if (iVar2 == 0x17) {
      if ((int)((uint)*(byte *)(iVar1 + 0x3d) << 0x1f) < 0) {
        iVar2 = func_0x0ca00438(iVar1);
        iVar4 = func_0x0ca009b8(iVar1);
        iVar5 = func_0x0ca00628(iVar1);
        uVar3 = uRam2010329c;
        uStack_e4 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uVar6 = iVar2 + iVar5 * 2;
        uVar7 = iVar4 + iVar5 * 2;
        uStack_114 = 0;
        uStack_10c = 0;
        uStack_108 = 0;
        uStack_104 = 0;
        uStack_100 = 0;
        iStack_110 = iVar1;
        iStack_e0 = iVar1;
        iVar2 = func_0x0ca01118(uRam2010329c,&uStack_114);
        if (iVar2 != 0) {
          iVar4 = func_0x0ca01388();
          iVar4 = *(int *)(iVar4 + 0xc);
          if ((uVar6 == *(ushort *)(iVar4 + 4)) && (uVar7 == *(ushort *)(iVar4 + 6))) {
            *(int *)(iVar1 + 0x34) = iVar4;
            *(int *)(iVar1 + 0x38) = iVar2;
            return;
          }
          func_0x0ca00fe0(uVar3,iVar2,0);
          uStack_e4 = 0;
          uStack_dc = 0;
          uStack_d8 = 0;
          uStack_d4 = 0;
          uStack_d0 = 0;
          iStack_fc = 0;
          uStack_f4 = 0;
          uStack_f0 = 0;
          uStack_ec = 0;
          uStack_e8 = 0;
          iStack_f8 = iVar1;
          iStack_e0 = iVar1;
          func_0x0ca00580(uRam2010329c,&iStack_fc);
        }
        if (*(int *)(iVar1 + 0x34) == 0) {
          iVar2 = func_0x0ca00d80(uVar6,uVar7,*(undefined1 *)(iVar1 + 0x3c),0);
          if (iVar2 == 0) {
            FUN_0c130d20(3,0x2ccaad24,0x2ccaace8,0x2cdb9d18);
          }
          else {
            *(int *)(iVar1 + 0x34) = iVar2;
            uStack_114 = *(undefined4 *)(iVar2 + 0xc);
            uVar3 = func_0x0ca00e58(0x2013e9fc,&uStack_114,iVar2,0);
            *(undefined4 *)(iVar1 + 0x38) = uVar3;
            FUN_0c987f14(iVar1);
          }
        }
      }
    }
    else if (iVar2 == 0x18) {
      if ((int)((uint)*(byte *)(iVar1 + 0x3d) << 0x1f) < 0) {
        if ((int)((uint)*(byte *)(iVar1 + 0x3d) << 0x1e) < 0) {
          FUN_0c987f14(iVar1);
        }
        uVar3 = func_0x0ca000d0(param_2);
        func_0x0ca01350(&uStack_e4);
        func_0x0ca00798(iVar1,0,&uStack_e4);
        iStack_fc = func_0x0ca00e08(iVar1,0,0x35);
        if (iStack_fc != 0) {
          bStack_4f = bStack_4f | 0x20;
        }
        iVar2 = func_0x0ca00e08(iVar1,0,0x68);
        iStack_fc = iVar2;
        func_0x0ca00e08(iVar1,0,0x69);
        iStack_fc = *(int *)(iVar1 + 0x1c);
        iStack_f8 = *(undefined4 *)(iVar1 + 0x20);
        uStack_f4 = *(undefined4 *)(iVar1 + 0x24);
        uStack_f0 = *(undefined4 *)(iVar1 + 0x28);
        func_0x0ca00928(&iStack_fc,iVar2);
        uStack_6c = *(undefined4 *)(iVar1 + 0x34);
        uStack_61 = 0xff;
        func_0x0ca008b8(uVar3,&uStack_e4,&iStack_fc);
      }
    }
    else if ((iVar2 == 0x19) && ((int)((uint)*(byte *)(iVar1 + 0x3d) << 0x1f) < 0)) {
      if (*(int *)(iVar1 + 0x38) != 0) {
        func_0x0ca00fe0(uRam2010329c,*(int *)(iVar1 + 0x38),0);
      }
      *(undefined4 *)(iVar1 + 0x34) = 0;
      *(undefined4 *)(iVar1 + 0x38) = 0;
    }
  }
  return;
}


