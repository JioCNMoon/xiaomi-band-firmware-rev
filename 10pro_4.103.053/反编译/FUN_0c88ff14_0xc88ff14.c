// FUN_0c88ff14 @ 0xc88ff14  (thumb)

void FUN_0c88ff14(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x7c);
  if (iVar7 != 0) {
    if (*(char *)(param_2 + 0x1c) == '\x02') {
      iVar1 = (**(code **)(param_2 + 0x20))
                        (*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x28));
      if (iVar1 != 0) {
        iVar2 = func_0x0c596168(iVar1,0x2cdfaf28);
        if (iVar2 == 0) {
          iVar2 = func_0x0c596168(iVar1,0x2cdfa648);
          if (iVar2 == 0) {
            iVar2 = func_0x0c596060(iVar1);
            iVar5 = func_0x0c596ae8(iVar1);
            iVar3 = func_0x0c596fa0(iVar1);
            uVar4 = func_0x0c597318(iVar1);
            uVar6 = 0xc88ff05;
            iVar2 = iVar2 + iVar5 + iVar3;
          }
          else {
            iVar2 = FUN_0c88c7d4(iVar1);
            iVar3 = func_0x0c596fa0(iVar1);
            uVar4 = FUN_0c88a134(iVar1);
            uVar6 = 0xc88a135;
          }
        }
        else {
          iVar2 = FUN_0c8a0cb0(iVar1);
          iVar3 = func_0x0c596fa0(iVar1);
          uVar4 = FUN_0c8a0b90(iVar1);
          uVar6 = 0xc8a0b91;
        }
        *(undefined4 *)(param_1 + 0xc0) = uVar6;
        FUN_0c8865a8(iVar7,iVar2,iVar3,uVar4);
        FUN_0c886770(iVar7,iVar1);
        iVar7 = *(int *)(param_1 + 0xbc);
        if (iVar7 != iVar1) {
          if (iVar7 != 0) {
            func_0x0c596768(iVar7,&UNK_0c89002d,param_1);
          }
          func_0x0c595e50(iVar1,&UNK_0c89002d,0,param_1);
          *(int *)(param_1 + 0xbc) = iVar1;
        }
      }
    }
    else {
      FUN_0c886770(iVar7,param_1);
      *(undefined4 *)(param_1 + 0xc0) = 0;
      if (*(int *)(param_1 + 0xbc) != 0) {
        func_0x0c596768(*(int *)(param_1 + 0xbc),&UNK_0c89002d,param_1);
        *(undefined4 *)(param_1 + 0xbc) = 0;
      }
    }
  }
  return;
}


