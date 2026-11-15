//  @ 0xc3572dc  (thumb)

undefined4
FUN_0c3572dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = func_0x0c35c2f8(param_1,param_2,*param_6,param_6[1]);
  if (iVar1 != 0) {
    uVar2 = func_0x0c06756c();
    iVar3 = FUN_0c3570f0(uRam200d59c8,uVar2);
    func_0x0c070790(uVar2);
    func_0x0c14c12c(param_1,iVar1);
    if (iVar3 == 0) {
      uVar2 = func_0x0c14da0e(param_1,0x2c70ab63);
      return uVar2;
    }
    iVar1 = func_0x0c14e194(param_1,0x70);
    if ((iVar1 != 0) &&
       ((param_5 < 2 ||
        (iVar4 = func_0x0c35ca18(param_1,iVar1 + 0x48,param_6[2],param_6[3]), iVar4 != 0)))) {
      *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = param_7;
      *(undefined4 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 3;
      *(undefined4 *)(iVar1 + 0x40) = param_1;
      *(int *)(iVar1 + 0x60) = iVar3;
      *(int *)iVar1 = iVar1;
      uVar2 = func_0x0c360960(param_1);
      iVar4 = func_0x0c099838(uVar2,iVar1,&UNK_0c3d9345,&UNK_0c3d8981);
      if (iVar4 != 0) {
        func_0x0c070790(*(undefined4 *)(iVar1 + 100));
        func_0x0c070790(iVar3);
        func_0x0c14ad84(param_1,*(undefined4 *)(iVar1 + 0x60));
        func_0x0c14ad84(param_1,iVar1);
        uVar2 = FUN_0c354ae4(param_1,iVar4);
        return uVar2;
      }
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
      *(undefined4 **)(iVar1 + 0x68) = puVar5;
      uVar2 = func_0x0c35d112();
      return uVar2;
    }
    func_0x0c070790(iVar3);
  }
  return 0;
}


