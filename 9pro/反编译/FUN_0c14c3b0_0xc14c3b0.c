// FUN_0c14c3b0 @ 0xc14c3b0  (thumb)

void FUN_0c14c3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c152346(param_3,param_4,0xf);
  iVar2 = (int)uVar4;
  if (iVar2 != 0) {
    for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(iVar2 + 5); iVar3 = iVar3 + 1) {
      puVar1 = (undefined4 *)((int)uVar4 + 8);
      FUN_0c14c1a0(param_1,(int)((ulonglong)uVar4 >> 0x20),*puVar1,*(undefined4 *)((int)uVar4 + 0xc)
                  );
      uVar4 = CONCAT44(extraout_r1,puVar1);
    }
    FUN_0c14ad54(param_1,iVar2);
  }
  return;
}


