// FUN_0c3f10ac @ 0xc3f10ac  (thumb)

int FUN_0c3f10ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  FUN_0c130d20(4,0x2cb83ef0,0x2cb83de0,0x2cc0f070);
  FUN_0c3ee9ac(param_1);
  func_0x0c4c8980(auStack_e0,0,0xc0);
  auStack_e0[0] = 5;
  uStack_d8 = 0x16;
  uStack_90 = (**(code **)(*param_1 + 0x4c))(param_1);
  uStack_8c = 0;
  FUN_0c2297a0(*(undefined4 *)(param_1[5] + 0x164),auStack_e0,uRam2cd463f0);
  FUN_0c130d20(4,0x2cb83f10,0x2cb83de0,0x2cc0f070,CONCAT44(uStack_8c,uStack_90));
  if (*(char *)(param_1[5] + 0x150) == '\x02') {
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_1[5];
    if (*(byte *)(iVar1 + 0xb5) < 3) {
      uVar4 = *(undefined4 *)((uint)*(byte *)(iVar1 + 0xb5) * 4 + 0x2cd183d8);
    }
    else {
      uVar4 = 0x2cb289f8;
    }
    iVar2 = iVar1 + 0xfc;
    iVar3 = iVar1 + 0xbc;
    uVar5 = FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0xb8));
    FUN_0c12b9ac(param_1[2],0x2cb8214c,param_1[1],uVar4,*(undefined1 *)(iVar1 + 0xb4),
                 *(undefined2 *)(iVar1 + 0xb6),uVar5,iVar3,iVar2);
    iVar1 = param_1[2];
    uVar4 = (**(code **)(*param_1 + 0x54))(param_1);
    FUN_0c12b954(uVar4,iVar1);
  }
  return 0;
}


