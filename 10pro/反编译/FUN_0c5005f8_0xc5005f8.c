// FUN_0c5005f8 @ 0xc5005f8  (thumb)

void FUN_0c5005f8(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  uVar2 = Coded(uVar1,uVar2,param_2);
  if (*param_2 == 0x3d) {
    FUN_0c99b564();
    func_0x0c4c8628(uVar1,0x150,0x200007d1);
    func_0x0c4c93c0(uVar2,0x74,0);
    iVar4 = *(int *)param_2[1];
    if (((iVar4 == 1) || (iVar4 == 0xd0)) || (iVar4 == 6)) {
      func_0x0c4c80a0(uVar2,0x74,0);
    }
    else {
      func_0x0c4c80a0(uVar2,0x38,0);
    }
  }
  if (iRam20117254 == 0) {
    iRam20117254 = FUN_0c981450(0xf0002,&UNK_0c5bfe5d,uVar2);
  }
  iVar4 = *param_2;
  FUN_0c4ff658(uVar2,iVar4);
  if (((param_3 != 0) && (cRam20117258 == '\0')) && (iVar4 == 0x3d)) {
    iVar4 = *(int *)param_2[1];
    if (((iVar4 == 1) || (iVar4 == 0xd0)) || (iVar4 == 6)) {
      uVar1 = func_0x0c4c81e0(uVar1,0);
      chartDataSetsParse();
      func_0x0c4c8628(uVar1,0x150,0x32);
      func_0x0c4c9188(uVar1,2,0,0x38);
      FUN_0c4c6eb4(0x4d);
      uRam2011728c = FUN_0c512f5c(uVar1);
      func_0x0c4c83f0(uRam2011728c,&UNK_0c5bfe69,0x24,0);
      func_0x0c4c8420(uRam2011728c,0x2b);
      func_0x0c4c80e8(uRam2011728c,0x23);
      uVar2 = func_0x0c4c8f30(uVar1);
      uVar3 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c9490(uVar2,0x2cb7af00);
      func_0x0c4c9188(uVar2,4,9,0xfffffffb);
      func_0x0c4c9188(uRam2011728c,4,0x61,0xfffffffd);
      uVar2 = func_0x0c4c8d58(uVar1,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xff22);
      func_0x0c4c8cb8(uVar2,uStack_24,0);
      func_0x0c4c7fa0(uVar2,0x2cbbf5bc);
      uVar3 = func_0x0c4c8f30(uVar1);
      func_0x0c4c8cb8(uVar3,0xffff22,0);
      func_0x0c4c9490(uVar3,0x2cb2de68);
      FUN_0c3ff898(uVar3,0x2010cde4,0xff,0);
      FUN_0c4c6eb4(0x49);
      func_0x0c4c83f0(uVar3,&UNK_0c5bfe75,0x24,0);
      FUN_0c4cb0d0(uVar3,0x49,&UNK_0c5bfe81,uVar2);
      func_0x0c4c9188(uVar3,4,0xee,0xfffffff6);
      func_0x0c4c8ef0(uVar2,uVar3,0x14,10,5);
      iVar4 = FUN_0c3fb834();
      if (iVar4 != 0) {
        __proto__(uVar1);
      }
    }
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar1,0x150,0x70);
    func_0x0c4c9188(uVar1,5,0);
    FUN_0c500510(uVar1,param_2);
  }
  if (*param_2 == 0x3d) {
    uVar1 = ((undefined4 *)param_2[1])[7];
    uVar2 = *(undefined4 *)param_2[1];
    iVar4 = FUN_0c4f7e94(uVar1,0x26);
    if (iVar4 == 0) {
      FUN_0c4f881c(uVar2,uVar1,0x26,1);
    }
  }
  return;
}


