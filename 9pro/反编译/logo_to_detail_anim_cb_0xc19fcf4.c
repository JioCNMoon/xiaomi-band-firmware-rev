// logo_to_detail_anim_cb @ 0xc19fcf4  (thumb)

void logo_to_detail_anim_cb(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar1 = func_0x0c181344();
  if (param_2 == 3) {
    uVar5 = 0xf;
  }
  else if (param_2 == 4) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0x11;
  }
  uVar1 = func_0x0c18135c(uVar1,uVar5);
  uVar5 = func_0x0c181344();
  if (param_2 == 3) {
    uVar6 = 0xe;
  }
  else if (param_2 == 4) {
    uVar6 = 0xc;
  }
  else {
    uVar6 = 0x10;
  }
  iVar2 = func_0x0c18135c(uVar5,uVar6);
  uVar7 = func_0x0c06b470(0);
  iVar3 = func_0x0c0e0ca2((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)cRam200be260);
  iVar4 = func_0x0c0e0ca2(uVar1,0,(int)cRam200be260);
  if (param_2 == 3) {
    uVar1 = 0x2c6764df;
  }
  else {
    uVar1 = 0x2c6764e3;
    if (param_2 != 4) {
      uVar1 = 0x2c6782f8;
    }
  }
  func_0x0c06b0e8(6,0x2c676504,0x2c6764e7,uVar1,iVar3,iVar4,iVar2);
  if (iVar3 == iVar4) {
    if (param_2 == 3) {
      param_1 = param_1 + 0x12;
    }
    else if (param_2 == 4) {
      param_1 = param_1 + 0x13;
    }
    else {
      param_1 = param_1 + 0x14;
    }
    *(bool *)param_1 = iVar2 == 1;
  }
  else {
    FUN_0c19fc54(param_1,param_2,0);
  }
  return;
}


