// toJsObj @ 0xc33ab78  (thumb)

void toJsObj(void)

{
  int iVar1;
  int *in_r3;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *in_r3;
  if (iVar4 != 0) {
    for (iVar3 = *(int *)(iVar4 + 4); iVar3 != iVar4; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 0xc) == 0) ||
         (pcVar2 = *(code **)(*(int *)(iVar3 + 0xc) + 0x58), pcVar2 == (code *)0x0)) {
        iVar1 = func_0x0c3413d0(3);
        if (iVar1 != 0) {
          func_0x0c06b0e8(3,0x2c6f8de6,0x2c6fc9f5);
        }
      }
      else {
        (*pcVar2)(*(undefined4 *)(iVar3 + 8));
      }
    }
  }
  return;
}


