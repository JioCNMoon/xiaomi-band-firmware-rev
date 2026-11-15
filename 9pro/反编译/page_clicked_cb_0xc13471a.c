// page_clicked_cb @ 0xc13471a  (thumb)

undefined4 page_clicked_cb(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 == 0) {
    uVar1 = 3;
  }
  else {
    if ((1 << (param_2 & 0xff) & *(uint *)(iVar2 + 4)) != 0) {
      pcVar3 = *(code **)(iVar2 + 0x10);
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      (*pcVar3)(param_1,param_2,*(undefined4 *)(iVar2 + 0x14),pcVar3,param_4);
    }
    uVar1 = 0;
  }
  return uVar1;
}


