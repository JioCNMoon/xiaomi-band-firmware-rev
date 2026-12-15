// FUN_0c7c5ae8 @ 0xc7c5ae8  (thumb)

void FUN_0c7c5ae8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  cVar1 = FUN_0c76ba24(0xb);
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iVar2 = FUN_0c773d60();
  if (iVar2 == 1) {
    FUN_0c773b54(0xd,&uStack_28);
  }
  else if ((byte)(cVar1 - 1U) < 0x1e) {
    uStack_2a = 0;
    FUN_0c773c64(cVar1 - 1U,0,&uStack_2a);
    FUN_0c773b54((undefined1)uStack_2a,&uStack_28);
  }
  if (iStack_20 != 0) {
    uVar3 = FUN_0ca41974();
    func_0x0c595c20(param_1,uVar3);
    func_0x0c596b38(iStack_20);
  }
  return;
}


