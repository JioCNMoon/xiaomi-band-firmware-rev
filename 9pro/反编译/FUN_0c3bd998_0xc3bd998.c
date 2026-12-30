// FUN_0c3bd998 @ 0xc3bd998  (thumb)

void FUN_0c3bd998(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 != 0) && (puVar4 = *(undefined4 **)(param_1 + 0x34), puVar4 != (undefined4 *)0x0)) {
    if (param_2 < 0) {
      puVar3 = *(undefined4 **)((int)puVar4 + *(int *)(param_1 + 0x38) + 4);
    }
    else {
      puVar3 = *(undefined4 **)((int)puVar4 + *(int *)(param_1 + 0x38));
    }
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = *puVar3;
      *(undefined4 *)(param_1 + 0x24) = *puVar4;
      uVar2 = FUN_0c3bbb1a();
      sVar1 = *(short *)(param_1 + 0x48);
      uVar5 = (int)sVar1 >> 0x1f;
      if ((((int)sVar1 ^ uVar5) - uVar5 & 0xffff) <
          ((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f) & 0xffff)) {
        uVar6 = (uint)(short)((int)(uVar2 * param_2) / (int)*(short *)(param_1 + 0x30));
        uVar5 = uVar2;
        if (((int)uVar6 <= (int)uVar2) &&
           (uVar5 = uVar6, (int)(uVar6 + uVar2) < 0 != SBORROW4(uVar6,-uVar2))) {
          uVar5 = (int)(short)-uVar2;
        }
        FUN_0c1c24bc(param_1,(int)(short)((short)uVar5 - sVar1),0,0,param_4);
        *(short *)(param_1 + 0x48) = (short)uVar5;
      }
    }
  }
  return;
}


