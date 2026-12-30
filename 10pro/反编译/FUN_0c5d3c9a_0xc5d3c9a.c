// FUN_0c5d3c9a @ 0xc5d3c9a  (thumb)

void FUN_0c5d3c9a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (param_4 < 5) {
    if (param_4 == 1) {
      uRam201221a4 = func_0x0c4c8dc0();
    }
  }
  else {
    uVar1 = func_0x0c4c8558(uRam201221a4);
    if (3000 < uVar1) {
      func_0x0c4c8980(auStack_78,0,0x60);
      puVar3 = (undefined4 *)param_1[3];
      uStack_70 = *puVar3;
      uStack_6c = puVar3[1];
      uStack_68 = puVar3[2];
      uStack_64 = puVar3[3];
      uStack_60 = puVar3[4];
      uStack_5c = puVar3[5];
      uStack_58 = puVar3[6];
      uStack_54 = puVar3[7];
      uStack_50 = puVar3[8];
      uStack_4c = puVar3[9];
      uStack_48 = puVar3[10];
      uStack_44 = puVar3[0xb];
      uStack_40 = puVar3[0xc];
      FUN_0c5d2d98(0x430002,0,0,auStack_78);
      uVar2 = func_0x0c4c8928(param_1);
      func_0x0c4c7dc8(uVar2,*param_1);
      uRam201221a4 = 0;
    }
  }
  return;
}


