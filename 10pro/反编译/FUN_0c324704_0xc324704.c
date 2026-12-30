// FUN_0c324704 @ 0xc324704  (thumb)

undefined4 FUN_0c324704(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uStack_30;
  int iStack_2c;
  
  iVar3 = param_1;
  if (param_2 >> 0xb != 0) {
    iVar3 = param_1 + (param_2 >> 0xb) * 0x800;
    do {
      iVar2 = FUN_0c325c68(param_1,0x800);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb60650,0x2cb7af00);
        iVar2 = -1;
      }
      else {
        iVar2 = 0;
      }
      FUN_0c141fe0(0,&uStack_30);
      bVar4 = 0xfffffffa < uStack_30;
      uStack_30 = uStack_30 + 5;
      iStack_2c = iStack_2c + (uint)bVar4;
      iVar1 = FUN_0c146de8(0x20105660,&uStack_30);
      param_1 = param_1 + 0x800;
      if (iVar1 == -0x6e) {
        FUN_0c130d20(3,0x2cb60668,0x2cb7af00);
LAB_0c32477e:
        FUN_0c130d20(3,0x2cb60698,0x2cb7af00);
        goto LAB_0c324788;
      }
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb60680,0x2cb7af00);
        goto LAB_0c32477e;
      }
      if (iVar2 != 0) goto LAB_0c324788;
    } while (iVar3 != param_1);
  }
  if (((param_2 & 0x7ff) == 0) || (iVar3 = AlgoCal(iVar3), -1 < iVar3)) {
    return 0;
  }
LAB_0c324788:
  FUN_0c130d20(3,0x2cb606bc,0x2cb7af00);
  return 0xffffffff;
}


