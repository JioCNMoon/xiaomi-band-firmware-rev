// FUN_0c2bcf34 @ 0xc2bcf34  (thumb)

undefined4 FUN_0c2bcf34(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    if (((1 << (param_2 & 0xff) & *(uint *)(iVar1 + 4)) != 0) &&
       (pcVar2 = *(code **)(iVar1 + 0x10), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1,param_2,*(undefined4 *)(iVar1 + 0x14),pcVar2,param_4);
    }
    return 0;
  }
  return 3;
}


