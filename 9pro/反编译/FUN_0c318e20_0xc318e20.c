//  @ 0xc318e20  (thumb)

void FUN_0c318e20(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  iVar1 = func_0x0c46a3ee(*param_1,*(undefined1 *)(param_2 + 1));
  if (iVar1 == 0) {
    uVar5 = 0x401;
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = *(undefined4 **)(iVar1 + 8);
    if (*(short *)(param_2 + 4) == 0) {
      uVar7 = 0;
      while( true ) {
        uVar5 = 0;
        if ((uint)*(byte *)(puVar6 + 4) <= (uVar7 & 0xff)) break;
        iVar2 = FUN_0c318c10(param_1,*(undefined2 *)((int)puVar6 + (uVar7 & 0xff) * 2));
        if (iVar2 != 0) {
          *(undefined2 *)(iVar2 + 0x34) = *(undefined2 *)(puVar6 + 3);
          *(undefined2 *)(iVar2 + 0x3e) = *(undefined2 *)((int)puVar6 + 10);
        }
        uVar7 = uVar7 + 1;
      }
    }
    else {
      uVar5 = *(short *)(param_2 + 4) + 0x3fU | 0x400;
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  puVar3 = (undefined4 *)
           FUN_0c316ef8(*(short *)((int)param_1 + 0x26) + (ushort)*(byte *)(param_2 + 1) * 0x1000,
                        *(byte *)(param_2 + 1) & 0xfff0 | 10);
  if (puVar3 == (undefined4 *)0x0) {
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    func_0x0c46a6f2(*piRam200d4e88 + 0x10,puVar3);
    puVar4 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)func_0x0c071170(0x18);
      func_0x0c4349c0(puVar4,0,0x18);
      puVar4[5] = *puVar3;
    }
    *(ushort *)((int)puVar4 + 0xe) = uVar5;
    puVar6 = puVar3 + -2;
    (*(code *)*puVar3)(0x10,puVar4);
  }
  func_0x0c070790(puVar6);
  return;
}


