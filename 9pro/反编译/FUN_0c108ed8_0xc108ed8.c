// FUN_0c108ed8 @ 0xc108ed8  (thumb)

undefined4 FUN_0c108ed8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = calculate_whether_have_fes(param_1,2);
  uVar4 = FUN_0c107540(param_1,1);
  iVar1 = FUN_0c108b08((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)(lVar3 + 1),
                       (int)((ulonglong)(lVar3 + 1) >> 0x20));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


