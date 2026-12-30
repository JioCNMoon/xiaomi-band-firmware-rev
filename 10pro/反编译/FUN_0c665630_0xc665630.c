// FUN_0c665630 @ 0xc665630  (thumb)

undefined4
FUN_0c665630(undefined1 param_1,uint param_2,int param_3,uint param_4,ushort param_5,
            undefined2 param_6)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = FUN_0c66597c(param_1);
  if (iVar1 == 0) {
    return 9;
  }
  puVar2 = (undefined2 *)FUN_0c660614(0x18);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x204;
    *(undefined1 *)(puVar2 + 6) = param_1;
    *(int *)(puVar2 + 4) = iVar1;
    puVar2[0xb] = param_6;
    *(uint *)(puVar2 + 7) = param_2 & 0xffff | param_3 << 0x10;
    *(uint *)(puVar2 + 9) = param_4 & 0xffff | (uint)param_5 << 0x10;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


