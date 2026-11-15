//  @ 0xc3571ec  (thumb)

undefined4
FUN_0c3571ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = func_0x0c35c2f8(param_1,param_2,*param_6,param_6[1],param_4);
  if (iVar1 != 0) {
    uVar2 = func_0x0c06756c();
    iVar3 = FUN_0c3570f0(uRam200d59c8,uVar2);
    func_0x0c070790(uVar2);
    func_0x0c14c12c(param_1,iVar1);
    if (iVar3 == 0) {
      uVar2 = func_0x0c14da0e(param_1,0x2c70ab63);
      return uVar2;
    }
    iVar1 = func_0x0c14da68(param_1,0x140);
    if (iVar1 != 0) {
      if (param_7 == 1) {
        uVar2 = func_0x0c360960(param_1);
        iVar4 = func_0x0c09d700(uVar2,iVar1,iVar3,&UNK_0c3d4089);
      }
      else if (param_7 == 0) {
        uVar2 = func_0x0c360960(param_1);
        iVar4 = func_0x0c455058(uVar2,iVar1,iVar3,&UNK_0c3d4089);
      }
      else {
        iVar4 = 0;
      }
      func_0x0c070790(iVar3);
      if (iVar4 != 0) {
        func_0x0c14ad84(param_1,iVar1);
        uVar2 = FUN_0c354ae4(param_1,iVar4);
        return uVar2;
      }
      *(undefined4 *)(iVar1 + 0x130) = 0;
      *(undefined4 *)(iVar1 + 0x134) = 3;
      *(undefined4 *)(iVar1 + 0x128) = param_1;
      *(int *)iVar1 = iVar1;
      puVar5 = (undefined4 *)func_0x0c071170(0x20);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 3;
        puVar5[2] = 0;
        puVar5[3] = 3;
        puVar5[4] = 0;
        puVar5[5] = 3;
        puVar5[6] = param_1;
      }
      *(undefined4 **)(iVar1 + 0x138) = puVar5;
      uVar2 = func_0x0c35d112();
      return uVar2;
    }
    func_0x0c070790(iVar3);
  }
  return 0;
}


