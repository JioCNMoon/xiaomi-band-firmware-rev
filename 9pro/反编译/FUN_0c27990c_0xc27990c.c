//  @ 0xc27990c  (thumb)

void FUN_0c27990c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c279774(param_1,0,param_3,param_4,param_4);
  uVar6 = *(undefined4 *)(param_2 + 4);
  for (bVar5 = 0; (uint)bVar5 < (uint)*(byte *)(param_2 + 0x14); bVar5 = bVar5 + 1) {
    iVar4 = (uint)bVar5 * 0x18 + param_2 + 0x18;
    if (*(char *)(iVar4 + 2) != '\0') {
      func_0x0c1d9674();
      iVar2 = (**(code **)((uint)*(byte *)(iVar4 + 1) * 4 + 0x2c6c0770))(uVar1,iVar4,uVar6);
      if (iVar2 != 0) {
        func_0x0c1bafe2(iVar2,*(undefined1 *)(iVar4 + 4),(int)*(short *)(iVar4 + 8),
                        (int)*(short *)(iVar4 + 10));
        iVar3 = func_0x0c2e6c74();
        if (iVar3 != 0) {
          func_0x0c1bafe2(iVar2,0,(int)-*(short *)(iVar4 + 8),(int)*(short *)(iVar4 + 10));
        }
        if (*(short *)(iVar4 + 0xe) != 0) {
          func_0x0c1b913a(iVar2,(int)*(short *)(iVar4 + 0xe));
        }
        if (*(short *)(iVar4 + 0x10) != 0) {
          func_0x0c1b916c(iVar2,(int)*(short *)(iVar4 + 0x10));
        }
      }
    }
  }
  return;
}


