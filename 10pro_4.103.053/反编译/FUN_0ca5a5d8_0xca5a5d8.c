// FUN_0ca5a5d8 @ 0xca5a5d8  (thumb)

int FUN_0ca5a5d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = *(int *)(*param_1 + 4);
  FUN_0ca46938(iVar4 + 0x78,0x6c,0x2ccfe07c,*param_1,param_4);
  uVar1 = *(undefined1 *)(*param_1 + 1);
  *(undefined2 *)(iVar4 + 0x36) = 0x101;
  *(undefined1 *)(iVar4 + 0x35) = uVar1;
  iVar5 = *(int *)(param_1[1] + 4);
  FUN_0ca46938(iVar5 + 0x78,0x6c,0x2ccfe07c,*param_1);
  uVar1 = *(undefined1 *)(param_1[1] + 1);
  *(undefined2 *)(iVar5 + 0x36) = 0x101;
  *(undefined1 *)(iVar5 + 0x35) = uVar1;
  uVar2 = FUN_0ca5b368();
  *(undefined4 *)(iVar5 + 0xe4) = uVar2;
  *(undefined4 *)(iVar4 + 0xe4) = uVar2;
  iVar3 = FUN_0ca59414(iVar4,*(undefined2 *)(iVar4 + 0xe8),*(undefined2 *)(iVar5 + 0xe8));
  if (-1 < iVar3) {
    uVar6 = ((uint)*(byte *)(iVar4 + 0x30) << 0x1c) >> 0x1f;
    iVar3 = FUN_0ca597a4(iVar4,iVar5,uVar6);
    if ((((-1 < iVar3) && (iVar3 = FUN_0ca5986c(iVar5,uVar6), -1 < iVar3)) &&
        (iVar3 = FUN_0ca59930(iVar5,uVar6), -1 < iVar3)) &&
       (iVar3 = FUN_0ca596dc(iVar4,iVar5,uVar6), -1 < iVar3)) {
      *(undefined1 *)(iVar5 + 0x37) = 4;
      *(undefined1 *)(iVar4 + 0x37) = 4;
      if ((*(char *)(*param_1 + 1) != '\x02') ||
         ((iVar3 = FUN_0ca593e4(iVar4,2), -1 < iVar3 && (iVar3 = FUN_0ca593e4(iVar5,2), -1 < iVar3))
         )) {
        return 0;
      }
    }
  }
  FUN_0ca595b0(iVar4);
  return iVar3;
}


