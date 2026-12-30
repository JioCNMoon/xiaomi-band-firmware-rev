// FUN_0c13b64c @ 0xc13b64c  (thumb)

int FUN_0c13b64c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = *(int *)(*param_1 + 4);
  FUN_0c12a8bc(iVar4 + 0x70,0x6c,0x2cb2adc8,*param_1,param_4);
  uVar1 = *(undefined1 *)(*param_1 + 1);
  *(undefined2 *)(iVar4 + 0x2a) = 0x101;
  *(undefined1 *)(iVar4 + 0x29) = uVar1;
  iVar5 = *(int *)(param_1[1] + 4);
  FUN_0c12a8bc(iVar5 + 0x70,0x6c,0x2cb2adc8,*param_1);
  uVar1 = *(undefined1 *)(param_1[1] + 1);
  *(undefined2 *)(iVar5 + 0x2a) = 0x101;
  *(undefined1 *)(iVar5 + 0x29) = uVar1;
  uVar2 = FUN_0c13bea0();
  *(undefined4 *)(iVar5 + 0xdc) = uVar2;
  *(undefined4 *)(iVar4 + 0xdc) = uVar2;
  iVar3 = FUN_0c13a5b4(iVar4,*(undefined2 *)(iVar4 + 0xe0),*(undefined2 *)(iVar5 + 0xe0));
  if (-1 < iVar3) {
    uVar6 = ((uint)*(byte *)(iVar4 + 0x24) << 0x1c) >> 0x1f;
    iVar3 = FUN_0c13a944(iVar4,iVar5,uVar6);
    if ((((-1 < iVar3) && (iVar3 = FUN_0c13aa0c(iVar5,uVar6), -1 < iVar3)) &&
        (iVar3 = FUN_0c13aad0(iVar5,uVar6), -1 < iVar3)) &&
       (iVar3 = FUN_0c13a87c(iVar4,iVar5,uVar6), -1 < iVar3)) {
      *(undefined1 *)(iVar5 + 0x2b) = 4;
      *(undefined1 *)(iVar4 + 0x2b) = 4;
      if ((*(char *)(*param_1 + 1) != '\x02') ||
         ((iVar3 = FUN_0c13a588(iVar4,2), -1 < iVar3 && (iVar3 = FUN_0c13a588(iVar5,2), -1 < iVar3)))) {
        return 0;
      }
    }
  }
  FUN_0c13a750(iVar4);
  return iVar3;
}


