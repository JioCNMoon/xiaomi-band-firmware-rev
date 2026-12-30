// FUN_0c300988 @ 0xc300988  (thumb)

int * FUN_0c300988(undefined4 *param_1,ushort param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = param_4;
  uVar2 = FUN_0c2f1ae8(uRam20104734);
  if ((-1 < (int)uVar2) &&
     (piVar3 = (int *)async_complete_screen_state_change(0x74,1), piVar3 != (int *)0x0)) {
    *(ushort *)(piVar3 + 0xb) = param_2;
    *(short *)(piVar3 + 0xc) = (short)uVar2;
    piVar3[0x1b] = param_5;
    sVar5 = (param_2 & 0x1f) * 2;
    if (param_4 != 0) {
      sVar5 = sVar5 + 1;
    }
    *(short *)((int)piVar3 + 0x2e) = (short)((uVar2 & 0xffff) << 6) + sVar5;
    *(undefined2 *)(piVar3 + 0x12) = 0xff;
    *(char *)(piVar3 + 9) = (char)param_4;
    FUN_0c2e93a0(param_3,piVar3 + 0xd,param_5,0xff,iVar6);
    *(undefined1 *)(piVar3 + 0x18) = 0xd;
    uVar4 = *param_1;
    piVar3[0x19] = 0;
    piVar3[0x1a] = 0;
    piVar3[1] = 0x2010473c;
    uVar1 = *(undefined2 *)(param_1 + 1);
    piVar3[7] = (int)(piVar3 + 7);
    piVar3[8] = (int)(piVar3 + 7);
    *(undefined4 *)((int)piVar3 + 0x25) = uVar4;
    *(undefined2 *)(piVar3 + 0x1c) = 0x100;
    *(undefined2 *)((int)piVar3 + 0x29) = uVar1;
    *piVar3 = (int)piRam2010473c;
    *(int **)((int)piRam2010473c + 4) = piVar3;
    piRam2010473c = piVar3;
    return piVar3;
  }
  return (int *)0x0;
}


