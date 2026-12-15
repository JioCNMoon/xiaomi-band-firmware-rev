// FUN_0c917e58 @ 0xc917e58  (thumb)

void FUN_0c917e58(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c917f6c(param_1 + 0xc,auStack_428);
  uVar1 = *(undefined1 *)(param_1 + 0x13);
  uVar2 = *(undefined1 *)(param_1 + 0x12);
  FUN_0ca4ef40(6,0,0x2ccdb8cc,0x2cbe45d0,0x2ce0806c,*(undefined4 *)(param_1 + 4),uVar2,uVar1,
               *(undefined4 *)(param_1 + 0xc));
  if ((param_3 != 0) && ((code *)*param_5 != (code *)0x0)) {
    (*(code *)*param_5)(auStack_328,param_3,uVar1);
  }
  if ((param_2 != 0) && (pcVar3 = (code *)param_5[1], pcVar3 != (code *)0x0)) {
    if (param_4 != 0) {
      *(short *)(param_4 + 2) = (short)*(undefined4 *)(param_1 + 4);
      pcVar3 = (code *)param_5[1];
    }
    (*pcVar3)(auStack_428,param_2,param_4,uVar2);
  }
  return;
}


