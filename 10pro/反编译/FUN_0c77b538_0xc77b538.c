// FUN_0c77b538 @ 0xc77b538  (thumb)

void FUN_0c77b538(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c77bc18(*param_3), iVar1 == 0)) {
    uVar2 = param_3[2];
  }
  else {
    uVar2 = param_3[2];
    if (param_2 == 7) {
      if (*(ushort *)(iVar1 + 0xe) != 5) goto LAB_0c77b568;
      CHARSET_REGISTRY(uVar2,*(undefined2 *)(iVar1 + 0x14));
      param_3[2] = 0;
    }
    else {
      if (*(ushort *)(iVar1 + 0xe) < 4) goto LAB_0c77b568;
      CHARSET_REGISTRY(uVar2,*(undefined2 *)(iVar1 + 0x10));
      param_3[2] = 0;
    }
    uVar2 = 0;
  }
LAB_0c77b568:
  status_init(uVar2);
  status_init(param_3);
  return;
}


