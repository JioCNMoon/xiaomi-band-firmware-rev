// FUN_0c32f5ea @ 0xc32f5ea  (thumb)

void FUN_0c32f5ea(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 != 0) {
    iVar2 = FUN_0c3288f8((int)param_3 + 0xe,1);
    cVar1 = *(char *)((int)param_3 + 0x17);
    if (cVar1 == '\0') {
      if (iVar2 == 0) {
        iVar2 = FUN_0c32a98c((int)param_3 + 0xe,1);
      }
      *(undefined4 *)(iVar2 + 0x10) = *param_3;
    }
    else if (iVar2 != 0) {
      if (cVar1 == '\x02') {
        *(undefined2 *)(iVar2 + 0xe) = *(undefined2 *)(param_3 + 1);
      }
      else if (cVar1 == '\x03') {
        uVar3 = (uint)*(byte *)((int)param_3 + 0x16) << 0x1f;
        bVar4 = (int)uVar3 < 0;
        if (bVar4) {
          uVar3 = *(byte *)(iVar2 + 8) | 4;
        }
        if (bVar4) {
          *(char *)(iVar2 + 8) = (char)uVar3;
        }
        FUN_0c32f480();
      }
      else if (cVar1 == '\x01') {
        *(undefined4 *)(iVar2 + 0x10) = 0;
        FUN_0c32ac3c();
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


