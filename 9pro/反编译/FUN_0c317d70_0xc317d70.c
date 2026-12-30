// FUN_0c317d70 @ 0xc317d70  (thumb)

void FUN_0c317d70(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)FUN_0c071170(8);
  func_0x0c4349c0(puVar1,0,8);
  uVar4 = *param_2;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (uVar4 < param_2[1]) {
      uVar4 = FUN_0c071170(param_2[1] - uVar4);
      *puVar1 = uVar4;
      uVar2 = *param_2;
      if (uVar2 < param_2[1]) {
        iVar3 = param_2[1] - uVar2;
      }
      else {
        iVar3 = 0;
      }
      func_0x0c4349f0(uVar4,uVar2,iVar3);
      uVar2 = *param_2;
      uVar5 = param_2[1];
      uVar4 = uVar5;
      if (uVar5 <= uVar2) {
        uVar4 = 0;
      }
      if (uVar2 < uVar5) {
        uVar4 = uVar4 - uVar2;
      }
      puVar1[1] = uVar4 + *puVar1;
    }
  }
  else {
    *puVar1 = uVar4;
    puVar1[1] = param_2[1];
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0c31771c(**(undefined4 **)(param_1 + 4),(*(undefined4 **)(param_1 + 4))[1],4,puVar1);
  return;
}


