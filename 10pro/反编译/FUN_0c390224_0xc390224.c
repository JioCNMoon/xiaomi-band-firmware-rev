// FUN_0c390224 @ 0xc390224  (thumb)

void FUN_0c390224(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  param_2[0x37] = (uint)*(ushort *)(param_3 + 8);
  *(undefined4 *)param_2[0x46] = **(undefined4 **)(param_1 + 0x118);
  *(undefined1 *)(param_2[0x46] + 5) = *(undefined1 *)(*(int *)(param_1 + 0x118) + 5);
  FUN_0c38e724(param_2[0x46],param_2 + 0x47);
  FUN_0c38ff8c(param_2,param_2 + 0x47);
  FUN_0c390044(param_2,param_2 + 0x87);
  if (*(char *)(param_2[0x46] + 8) != '\0') {
    iVar1 = FUN_0c36723c(param_2 + 0x13,param_2 + 199,0x406,0x1b6);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb765f4,0x2cb71b50,0x2cc03adc,uVar3,*puVar2);
    }
    else {
      FUN_0c390198(param_2);
    }
  }
  FUN_0c3900fc(param_2);
  (**(code **)(*param_2 + 8))(param_2,param_3);
  param_2[0x19b] = *(int *)(param_1 + 0x66c);
  return;
}


