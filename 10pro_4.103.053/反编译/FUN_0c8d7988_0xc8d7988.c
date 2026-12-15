// FUN_0c8d7988 @ 0xc8d7988  (thumb)

void FUN_0c8d7988(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = FUN_0c8fcb78();
  uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
  if ((iVar2 != 0) ||
     (uVar3 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 != '\x02'))
  goto LAB_0c8d79a2;
  if (param_2 == 0) {
    if (param_1 == (char *)0x0) goto LAB_0c8d7a52;
LAB_0c8d79b6:
    uRam20117b73 = 1;
    FUN_0ca4ee20(0x20117cc4,param_1,0x21);
    uRam20117ce4 = 0;
  }
  else {
    if (param_1 != (char *)0x0) {
      if (*param_1 != '\0') {
        FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,param_1);
      }
      goto LAB_0c8d79b6;
    }
LAB_0c8d7a52:
    uRam20117b73 = 1;
    uRam20117cc4 = 0;
  }
  uRam20117ce8 = FUN_0c8facbc();
  uVar3 = FUN_0c8fad24();
  iRam20117be0 = uRam201179d8 + (uint)uVar3;
  iRam20117be4 = (int)((ulonglong)uVar3 >> 0x20) +
                 ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar3);
  iVar2 = FUN_0c278a10(0x20117be8);
  cVar1 = cRam20117d59;
  uVar3 = uRam20117ce8;
  if (iVar2 == 0) {
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar1,2,uRam20117aa0);
    }
    FUN_0c2789f0(uRam20117810);
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
    return;
  }
LAB_0c8d79a2:
  uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam20117ce8._0_4_ = (undefined4)uVar3;
  return;
}


