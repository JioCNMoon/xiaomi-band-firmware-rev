// FUN_0c1e1c58 @ 0xc1e1c58  (thumb)

undefined4 FUN_0c1e1c58(int param_1,int param_2,uint param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_28 [12];
  
  piVar3 = piRam200cec88;
  if (piRam200cec88 != (int *)0x200cec88) {
    do {
      if (param_1 == piVar3[10]) {
        if (param_1 == 0x3f3f3f3f) {
          uVar4 = piVar3[7] - piVar3[8];
          if (param_3 <= uVar4) {
            uVar4 = param_3;
          }
          func_0x0c595e30(param_2,piVar3[6] + piVar3[8],uVar4);
          piVar3[8] = piVar3[8] + uVar4;
          if (param_4 != (code *)0x0) {
            (*param_4)(0x3f3f3f3f,uVar4);
          }
        }
        else {
          piVar3[0xb3] = param_2;
          piVar3[0xb4] = (int)param_4;
          *(undefined1 *)(piVar3 + 0xb5) = 0;
          iVar1 = FUN_0ca57fd4(param_3);
          piVar3[0xb2] = iVar1;
          if (iVar1 == 0) {
            FUN_0ca3dfe4(0x2cbce138,0x27a,0);
            break;
          }
          FUN_0c27aebc(auStack_28,iVar1,param_3);
          uVar2 = FUN_0c1d9534();
          FUN_0c2802bc(uVar2,piVar3 + 0x60,param_1,auStack_28,1);
        }
        return 0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cec88);
  }
  FUN_0ca4ef40(3,0,0x2cbce4dc,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b38,param_1);
  if (param_4 != (code *)0x0) {
    (*param_4)(param_1,0xfffffffe);
  }
  return 0xffffffff;
}


