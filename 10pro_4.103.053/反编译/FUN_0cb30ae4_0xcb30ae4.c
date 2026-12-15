// FUN_0cb30ae4 @ 0xcb30ae4  (thumb)

undefined4 FUN_0cb30ae4(int *param_1,undefined1 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = *(undefined4 *)*param_1;
  pcVar2 = (code *)((undefined4 *)*param_1)[1];
  (*pcVar2)(uVar3,2,0x2ce98a84,0x2cd19310);
  if ((char)param_1[0x26] == '\0') {
    if (*(char *)((int)param_1 + 0x99) == '\0') {
      (*pcVar2)(uVar3,4,0x2ce98a84,0x2cd1932c);
      *(undefined1 *)(param_1 + 0x1e) = 4;
      uVar3 = 0;
    }
    else {
      iVar1 = (*(code *)param_1[2])
                        (param_1[1],param_1[0x23],param_1 + 0x21,param_1 + 0x1f,param_1 + 0x24);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x1e) = 3;
        uVar3 = 0;
      }
      else if (param_1[0x24] == 0) {
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        (*pcVar2)(uVar3,2,0x2ce98a84,0x2cd19320);
        iVar1 = (*(code *)param_1[3])(param_1[1],&uStack_28,&uStack_20);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 0x1e) = 3;
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 1;
        *param_2 = 1;
      }
    }
  }
  else {
    iVar1 = (*(code *)param_1[2])(param_1[1],param_1[0x23],param_1 + 0x21,param_1 + 0x1f,0);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x1e) = 3;
      uVar3 = 0;
    }
    else {
      *param_2 = 2;
      uVar3 = 1;
    }
  }
  return uVar3;
}


