// FUN_0c5338e0 @ 0xc5338e0  (thumb)

undefined4 FUN_0c5338e0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  cVar1 = *(char *)(param_3 + 8);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar3 = (uint)*(byte *)(param_2 + 0x10);
  if (cVar1 == '\x01') {
    iVar2 = 0x2011984c;
    FUN_0c533824(param_4,uVar4,0x2011984c,*(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4),
                 param_4);
    *(undefined1 *)(iVar2 + -4) = 1;
  }
  else if (cVar1 == '\x02') {
    iVar2 = 0x2011984c;
    FUN_0c533824(param_4,uVar4,0x2011984c,*(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4),
                 param_4);
    *(undefined1 *)(iVar2 + 0x10) = 1;
  }
  else if (cVar1 == '\x05') {
    iRam20119878 = iRam20119878 + 1;
    uVar5 = param_4;
    iRam2011987c = power_event_report_callback(iRam2011987c,iRam20119878 * 0x10);
    if (iRam2011987c == 0) {
      FUN_0c130d20(3,0x2cbcc4d0,0x2cb8991c,0x2cd2f054);
      return 0xffffffff;
    }
    FUN_0c533824(param_4,uVar4,iRam2011987c + (iRam20119878 + 0xfffffff) * 0x10,
                 *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar3 * 4),uVar5);
  }
  return 0;
}


