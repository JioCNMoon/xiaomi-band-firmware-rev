// FUN_0c152afc @ 0xc152afc  (thumb)

undefined4 FUN_0c152afc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uStack_20;
  uint uStack_1c;
  
  uVar4 = *(undefined4 *)(param_2 + -8);
  uVar5 = *(undefined4 *)(param_2 + -4);
  iVar1 = FUN_0c1527ca(param_1,&uStack_1c,*(undefined4 *)(param_2 + -0x10),
                       *(undefined4 *)(param_2 + -0xc));
  if (iVar1 == 0) {
    iVar1 = FUN_0c1527ca(param_1,&uStack_20,uVar4,uVar5);
    if (iVar1 == 0) {
      uStack_1c = uStack_1c >> (uStack_20 & 0x1f);
      if ((int)uStack_1c < 0) {
        uVar6 = FUN_0c485fe4();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
        uStack_1c = (uint)uVar6;
        uVar2 = uVar3 & 0x7fffffff;
        if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(uStack_1c == 0)) {
          iVar1 = uVar3 + 0x8007fff4;
        }
        else {
          iVar1 = -0xc;
          uStack_1c = 0;
        }
      }
      else {
        iVar1 = 0;
      }
      *(uint *)(param_2 + -0x10) = uStack_1c;
      *(int *)(param_2 + -0xc) = iVar1;
      return 0;
    }
  }
  else {
    FUN_0c14c0d0(param_1);
  }
  *(undefined4 *)(param_2 + -0x10) = 0;
  *(undefined4 *)(param_2 + -0xc) = 3;
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 3;
  return 0xffffffff;
}


