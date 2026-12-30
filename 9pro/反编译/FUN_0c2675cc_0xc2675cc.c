// FUN_0c2675cc @ 0xc2675cc  (thumb)

bool FUN_0c2675cc(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = *param_2;
  if (iVar1 == 0x2000003) {
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    FUN_0c2673d4(uVar2);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0xf000d;
    uStack_30 = uVar2;
    FUN_0c3cd6a8(auStack_3c);
  }
  return iVar1 == 0x2000003;
}


