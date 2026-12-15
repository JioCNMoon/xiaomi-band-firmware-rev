// FUN_0ca79b54 @ 0xca79b54  (thumb)

void FUN_0ca79b54(byte *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  uVar1 = *(undefined1 *)((*param_1 >> 1) + 0x2ce35c30);
  uVar2 = *(undefined1 *)((param_1[1] >> 1) + 0x2ce35c30);
  uVar3 = *(undefined1 *)((param_1[2] >> 1) + 0x2ce35c30);
  uVar4 = *(undefined1 *)((param_1[3] >> 1) + 0x2ce35c30);
  *(uint *)(param_1 + 4) =
       CONCAT13(*(undefined1 *)((param_1[7] >> 1) + 0x2ce35c30),
                CONCAT12(*(undefined1 *)((param_1[6] >> 1) + 0x2ce35c30),
                         CONCAT11(*(undefined1 *)((param_1[5] >> 1) + 0x2ce35c30),
                                  *(undefined1 *)((param_1[4] >> 1) + 0x2ce35c30))));
  *(uint *)param_1 = CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
  return;
}


