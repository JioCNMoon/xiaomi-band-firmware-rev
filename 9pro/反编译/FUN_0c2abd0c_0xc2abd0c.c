// FUN_0c2abd0c @ 0xc2abd0c  (thumb)

void FUN_0c2abd0c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fStack_18;
  undefined4 uStack_14;
  
  iVar2 = 0;
  uStack_14 = 0;
  if ((iRam200cf5c8 == 0) || (iRam200cf5c4 == 0)) {
    fStack_18 = 0.0;
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = iVar2 * 0x1c;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + *(int *)(iVar1 + iRam200cf5c8 + 4);
    } while (iVar2 != iRam200cf5c4);
    fStack_18 = (float)(longlong)((iVar3 / 0x24 + 5) / 10) / 10.0;
  }
  FUN_0c1f1f64();
  uStack_14 = CONCAT22(uStack_14._2_2_,CONCAT11(uRam200ba463,uRam200ba462));
  bg_img_opa(0x2d,&fStack_18,1);
  return;
}


