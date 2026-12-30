// FUN_0c74a684 @ 0xc74a684  (thumb)

undefined4 FUN_0c74a684(int param_1,uint param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  int iVar4;
  char cStack_19;
  
  cStack_19 = param_4;
  FUN_0c72a26c(0x18,0x2cd9fd3c);
  uVar1 = FUN_0c7485b8(0x2cd9fdc4);
  iVar4 = 0xffff;
  if (param_1 != 0) {
    iVar4 = param_1;
  }
  FUN_0c74847c(uVar1,0,1,iVar4);
  puVar2 = (undefined1 *)FUN_0c748244(uVar1,1,3,2,0);
  *puVar2 = (char)(param_2 >> 8);
  puVar2[1] = (char)param_2;
  if (cStack_19 != '\0') {
    FUN_0c748244(uVar1,4,0xd,1,&cStack_19);
  }
  puVar3 = (ushort *)FUN_0c748244(uVar1,9,5,2,0);
  *(char *)((int)puVar3 + 3) = (char)((uint)param_3 >> 8);
  *(char *)(puVar3 + 2) = (char)param_3;
  *puVar3 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  FUN_0c748300(uVar1,0x100,4,param_5,0xffffffff);
  FUN_0c72a308(0x18,0x2cd9fd3c);
  return uVar1;
}


