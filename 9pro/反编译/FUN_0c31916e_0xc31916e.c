// FUN_0c31916e @ 0xc31916e  (thumb)

void FUN_0c31916e(int param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 auStack_1c [2];
  
  if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 5;
  }
  puVar2 = (undefined1 *)FUN_0c31911c(auStack_1c,1,param_2,param_3 * 2 + 2U & 0xffff,uVar3);
  puVar2[1] = 0;
  *puVar2 = (char)param_3;
  if (param_3 == 2) {
    uVar1 = *param_4;
    puVar2[3] = (char)((ushort)uVar1 >> 8);
    puVar2[2] = (char)uVar1;
    uVar1 = param_4[1];
    puVar2[5] = (char)((ushort)uVar1 >> 8);
    puVar2[4] = (char)uVar1;
  }
  FUN_0c426dfc(auStack_1c[0],*(ushort *)(param_1 + 0x26) | 0x10000);
  return;
}


