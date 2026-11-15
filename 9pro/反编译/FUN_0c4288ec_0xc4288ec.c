//  @ 0xc4288ec  (thumb)

int FUN_0c4288ec(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = iRam200d4e90;
  if (iRam200d4e90 != 0) {
    func_0x0c338af4();
    puVar1 = (undefined4 *)func_0x0c30e73e(0x18);
    func_0x0c30e788(0x200d4e98,puVar1);
    *puVar1 = param_6;
    puVar1[1] = param_1;
    puVar1[2] = param_4;
    puVar1[3] = param_5;
    *(undefined1 *)(puVar1 + 5) = param_3;
    uVar2 = func_0x0c338b3c(param_2);
    puVar1[4] = uVar2;
    func_0x0c338b00(iRam200d4e90);
    iVar3 = puVar1[4];
  }
  return iVar3;
}


