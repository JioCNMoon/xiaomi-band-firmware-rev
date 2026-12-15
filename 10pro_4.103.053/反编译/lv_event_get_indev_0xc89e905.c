// lv_event_get_indev @ 0xc89e905  (thumb)

int lv_event_get_indev(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  iVar1 = func_0x0c596060(uVar4);
  iVar2 = func_0x0c596ae8(uVar4);
  iVar3 = func_0x0c596fa0(param_1);
  return iVar3 + iVar1 + iVar2;
}


