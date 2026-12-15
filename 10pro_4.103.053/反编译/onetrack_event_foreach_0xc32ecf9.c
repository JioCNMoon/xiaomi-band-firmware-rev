// onetrack_event_foreach @ 0xc32ecf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int onetrack_event_foreach(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  lVar1 = (longlong)_LAB_0c32ed20 * (longlong)(param_2 + 999999);
  iVar3 = (int)((ulonglong)lVar1 >> 0x20);
  iVar2 = param_2 + 999999 >> 0x1f;
  iVar4 = (iVar3 >> 0x12) - iVar2;
  func_0x0ca54448(iVar4,iVar2,(int)lVar1,iVar3,param_4);
  return iVar4 * _LAB_0c32ed24;
}


