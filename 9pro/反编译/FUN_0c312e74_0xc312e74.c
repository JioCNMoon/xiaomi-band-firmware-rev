// FUN_0c312e74 @ 0xc312e74  (thumb)

void FUN_0c312e74(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 < 3) {
    func_0x0c4349f0((uint)(byte)(bVar1 + 0x1e) * 8 + param_1 + 1);
    if (bVar1 == 0) {
      FUN_0c30fce2(param_1,param_2 + 3);
    }
    if (bVar1 < *(byte *)(param_2 + 2)) {
      pcVar2 = (char *)FUN_0c071170(1);
      *pcVar2 = bVar1 + 1;
      uVar3 = FUN_0c310e10(pcVar2,0,0x42879004);
      FUN_0c312aa4(param_1,uVar3);
    }
  }
  return;
}


