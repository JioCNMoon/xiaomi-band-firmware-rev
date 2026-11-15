/* Hl @ 0xc2f4ebc */

void Hl(undefined4 *param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r7;
  
  uVar6 = unaff_r7 >> 0x10;
  puVar2 = (undefined4 *)func_0x0c139090(0x58);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    uVar4 = param_2[1];
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    uVar3 = *param_2;
    *(undefined1 *)((int)puVar2 + 6) = 10;
    uVar5 = param_2[2];
    uVar7 = param_2[3];
    puVar2[2] = uVar3;
    puVar2[3] = uVar4;
    puVar2[4] = uVar5;
    puVar2[5] = uVar7;
    uVar3 = uRam0c2f4f0c;
    *(undefined1 *)(puVar2 + 6) = param_3;
    func_0x0c2f2a54(uVar3,puVar2,uVar5,uVar7,uVar6);
    return;
  }
  func_0x0c2f3124();
  return;
}

