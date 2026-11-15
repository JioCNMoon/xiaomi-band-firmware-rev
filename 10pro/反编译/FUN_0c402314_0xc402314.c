// FUN_0c402314 @ 0xc402314  (FUN_0c3a2658)

void FUN_0c402314(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    iVar5 = *(int *)(param_1 + 4);
    if (*param_2 != 0) {
      func_0x0c130d20(6,0x2cb8862c,0x2cb88500,0x2cd19890);
      if (iVar5 == 0x2ccdb920) {
        iVar4 = *(int *)(param_1 + 0x18);
        uVar3 = *(undefined4 *)(iVar4 + 8);
        uVar1 = *(undefined4 *)(iVar4 + 0x10);
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
        func_0x0c130d20(6,0x2cb88650,0x2cb88500,0x2cd19890,uVar2,uVar1,uVar3);
        iVar5 = func_0x0c4c8468(param_2,0x2cd198dc);
        if (iVar5 == 0) {
          func_0x0c130d20(6,0x2cb88688,0x2cb88500,0x2cd19890,uVar2,uVar1,uVar3);
        }
        else {
          uVar1 = sensor_tvoc();
          func_0x0c130d20(6,0x2cb886a8,0x2cb88500,0x2cd19890,uVar1,*(undefined4 *)(iVar4 + 0x10),
                          uVar3);
          *(byte *)((int)param_2 + 0x65) = *(byte *)((int)param_2 + 0x65) & 0xfe | (byte)uVar1 & 1;
          func_0x0c4c7ab8(param_2);
        }
      }
      return;
    }
    func_0x0c130d20(6,0x2cb8860c,0x2cb88500,0x2cd19890);
    return;
  }
  func_0x0c130d20(6,0x2cb885f4,0x2cb88500,0x2cd19890);
  return;
}


