// FUN_0c546c98 @ 0xc546c98  (thumb)

undefined4 FUN_0c546c98(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_218 [38];
  undefined1 auStack_1f2 [474];
  
  iVar1 = FUN_0c541910(param_2 + 0xd);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x48), iVar1 == 0)) {
    uVar4 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_0ca46938(auStack_218,0x200,0x2cc2c9a8,*(undefined4 *)(iVar1 + 0xe88),
                         *(undefined4 *)(iVar1 + 0xe8c),*(undefined4 *)(iVar1 + 0xe90),
                         *(undefined4 *)(iVar1 + 0xe94),*(undefined4 *)(iVar1 + 0xe98),
                         *(undefined4 *)(iVar1 + 0xe9c),*(undefined4 *)(iVar1 + 0xea0),
                         *(undefined4 *)(iVar1 + 0xea4),*(undefined4 *)(iVar1 + 0xea8),
                         *(undefined4 *)(iVar1 + 0xeac),*(undefined1 *)(iVar1 + 0xeb0),
                         *(undefined1 *)(iVar1 + 0xeb1));
    FUN_0ca46938(auStack_218 + iVar2,0x200 - iVar2,0x2cc2cac0,0,*(undefined4 *)(iVar1 + 0xeb8),
                 *(undefined4 *)(iVar1 + 0xebc));
    iVar5 = iVar2 + 0x4d;
    FUN_0ca46938(auStack_218 + iVar2 + 0x26,0x1da - iVar2,0x2cc2cac0,1,
                 *(undefined8 *)(iVar1 + 0xec0));
    puVar3 = (undefined4 *)FUN_0c544a28(iVar5);
    *param_3 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      *puVar3 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(*param_3 + 8) = 0;
      *(int *)(*param_3 + 4) = iVar5;
      func_0x0c595e30(*param_3 + 0xc,auStack_218,iVar5);
      uVar4 = 0;
    }
  }
  return uVar4;
}


