// FUN_0c0fae9c @ 0xc0fae9c  (thumb)

uint FUN_0c0fae9c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(*param_1 + 0x10);
  if ((*(ushort *)(iVar1 + 0xe) & 0xf) != 7) {
    return 0;
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x10);
  pcVar3 = (code *)*puVar4;
  if (pcVar3 != (code *)0x0) {
    uVar2 = *(uint *)(*param_1 + 0x18);
    uVar2 = (*pcVar3)(puVar4,param_2,(uint)(param_2 * param_1[7]) / uVar2,0,(uint)param_1[7] / uVar2
                     );
    return uVar2 & (int)uVar2 >> 0x1f;
  }
  return 0xffffffda;
}


