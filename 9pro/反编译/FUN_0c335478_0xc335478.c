//  @ 0xc335478  (thumb)

void FUN_0c335478(uint param_1,byte param_2,byte param_3,undefined4 param_4,ushort param_5,
                 int param_6)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  
  uVar6 = (uint)param_5;
  if ((param_1 & 0xff00) < 0x300) {
    puVar1 = (uint *)func_0x0c071170(0x10);
    *puVar1 = param_1;
    uVar2 = func_0x0c30eac0(uVar6 + 1 & 0xffff,0xc);
    puVar1[2] = uVar2;
    *(undefined1 *)(uVar2 + 8) = 1;
    *(byte *)(puVar1[2] + (uint)*(ushort *)(puVar1[2] + 2) + 4) = param_2 & 0xf | 0xa0;
    func_0x0c4349f0(puVar1[2] + (uint)*(ushort *)(puVar1[2] + 2) + 5,param_4,uVar6);
    if (param_6 == 0) {
      uVar5 = 7;
    }
    else {
      uVar5 = 0x19;
    }
    puVar4 = &UNK_0c3b1995;
  }
  else if ((param_1 & 0xff00) == 0x400) {
    if (param_6 == 0) {
      uVar2 = func_0x0c071170(uVar6 + 0x10);
      func_0x0c4349c0(uVar2,0,uVar6 + 0x10);
      *(undefined1 *)(uVar2 + 10) = 0x14;
      *(undefined1 *)(uVar2 + 8) = 1;
      *(byte *)(uVar2 + 0xc) = param_2;
      func_0x0c4349f0(uVar2 + 0xd,param_4,uVar6);
      *(ushort *)(uVar2 + 6) = param_5;
      puVar1 = (uint *)func_0x0c071170(8);
      *puVar1 = param_1;
      puVar1[1] = uVar2;
      uVar5 = 7;
      puVar4 = &UNK_0c3b2f01;
    }
    else {
      puVar1 = (uint *)func_0x0c071170(0xc);
      *puVar1 = param_1;
      *(byte *)(puVar1 + 1) = param_2;
      *(ushort *)((int)puVar1 + 6) = param_5;
      uVar2 = func_0x0c071170(uVar6);
      puVar1[2] = uVar2;
      func_0x0c4349f0(uVar2,param_4,uVar6);
      puVar4 = &UNK_0c3b2e85;
      uVar5 = 0x19;
    }
  }
  else {
    puVar1 = (uint *)func_0x0c071170(0xc);
    *puVar1 = param_1;
    pbVar7 = (byte *)puVar1[1];
    puVar3 = (undefined2 *)func_0x0c30e954(uVar6 + 4);
    *puVar3 = 0;
    puVar3[1] = param_5;
    *(undefined2 **)(pbVar7 + 4) = puVar3;
    pbVar7[1] = param_3;
    pbVar7[2] = 0;
    *pbVar7 = param_2;
    func_0x0c4349f0(puVar3 + 2,param_4,uVar6);
    puVar4 = &UNK_0c3b2dc1;
    uVar5 = 7;
  }
  func_0x0c316b88(uRam200d5140,puVar4,puVar4,puVar1,uVar5);
  return;
}


