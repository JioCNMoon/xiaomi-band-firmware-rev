// FUN_0cb95a78 @ 0xcb95a78  (thumb)

void FUN_0cb95a78(int param_1,uint param_2,undefined2 *param_3,int param_4,undefined1 param_5,
                 undefined1 param_6,ushort param_7,short param_8,undefined1 param_9,
                 undefined4 param_10)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(*piRam2014fa64 + 0x18);
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)(puVar4 + 1) == *(char *)(param_4 + 5)) break;
    puVar4 = (undefined4 *)puVar4[-1];
  }
  puVar2 = (undefined4 *)FUN_0cbb5f3c(0x14);
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 0xe) = *(undefined1 *)(param_4 + 5);
  *(undefined1 *)((int)puVar2 + 0xf) = *(undefined1 *)(param_4 + 4);
  uVar1 = *(ushort *)(param_4 + 2);
  *(undefined1 *)(puVar2 + 4) = param_5;
  *(uint *)((int)puVar2 + 6) = (uint)param_7 | param_1 << 0x10;
  *(uint *)((int)puVar2 + 10) = param_2 & 0xffff | (uint)uVar1 << 0x10;
  *(undefined1 *)((int)puVar2 + 0x11) = param_9;
  if (param_8 != 0) {
    *(short *)(puVar2 + 1) = param_8;
    uVar3 = FUN_0cbb5f3c(param_8);
    *puVar2 = uVar3;
    func_0x0cbbb510(uVar3,0,param_8);
    func_0x0cbbb388(*puVar2,param_10,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0cb95b36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(*param_3,param_3[1],param_6,puVar2);
  return;
}


