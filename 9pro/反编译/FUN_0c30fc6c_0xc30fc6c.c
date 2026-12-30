// FUN_0c30fc6c @ 0xc30fc6c  (thumb)

void FUN_0c30fc6c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c071170(0x14);
  func_0x0c4349c0(puVar1,0,0x14);
  if (param_1 != 0) {
    uVar2 = *(undefined1 *)(param_1 + 0x148);
    *(undefined1 *)((int)puVar1 + 0x11) = uVar2;
    *(undefined1 *)((int)puVar1 + 0xb) = uVar2;
    if (param_3 == 3) {
      uVar2 = *(undefined1 *)(param_1 + 0x121);
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(puVar1 + 4) = uVar2;
    func_0x0c4349f0(puVar1 + 1,param_1 + 0x74,8);
    iVar3 = param_1 + (*(uint *)(param_1 + 0x8c) & 2) * 2;
    *(short *)(puVar1 + 3) = *(short *)(iVar3 + 0x9c) * *(short *)(iVar3 + 0xa6);
  }
  *puVar1 = param_2;
  *(char *)((int)puVar1 + 0xf) = (char)param_3;
  FUN_0c30fba8(param_1,0,puVar1,0x14,0x69);
  return;
}


