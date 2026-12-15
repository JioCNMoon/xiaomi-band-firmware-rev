// FUN_0c56a46c @ 0xc56a46c  (thumb)

uint FUN_0c56a46c(int *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  (**(code **)(*param_1 + 0x14))();
  uVar3 = (uint)*(byte *)((int)param_1 + 0x53);
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  if (uVar3 != 0) {
    iVar1 = FUN_0c56a1d8(param_1);
    if (iVar1 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
      FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c,param_1 + 2);
      if (-1 < param_1[1]) {
        FUN_0ca2661c();
        param_1[1] = -1;
        pcVar2 = *(code **)(*param_1 + 0x1c);
        goto joined_r0x0c56a4dc;
      }
    }
  }
  pcVar2 = *(code **)(*param_1 + 0x1c);
joined_r0x0c56a4dc:
  if (pcVar2 == (code *)0xc568969) {
    *(undefined1 *)((int)param_1 + 0x53) = 0;
    return uVar3;
  }
  (*pcVar2)(param_1);
  return uVar3;
}


