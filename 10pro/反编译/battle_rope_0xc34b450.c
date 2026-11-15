// battle_rope @ 0xc34b450  (FUN_0c3a2658)

void battle_rope(int param_1,uint param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 uStack_1b;
  char cStack_1a;
  byte abStack_19 [5];
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb6d658);
  }
  else {
    if (param_2 == 0x10020) {
      *(undefined1 *)(param_1 + 0x1e3) = *param_3;
    }
    else if (param_2 < 0x10021) {
      if (param_2 == 0) {
        *(undefined1 *)(param_1 + 0x1e5) = *param_3;
LAB_0c34b4a4:
        cStack_1a = (char)(param_2 >> 8);
        func_0x0c34af28(param_1);
        if (cStack_1a != '\0') {
          func_0x0c349adc(param_1,0x79,&cStack_1a,1);
        }
        uStack_1b = (char)param_2;
        func_0x0c349adc(param_1,0x7a,&uStack_1b,1);
        func_0x0c135d0c(10);
        func_0x0c349adc(param_1,0x7b,param_3,1);
        if (cStack_1a != '\0') {
          uStack_1b = 0;
          func_0x0c349adc(param_1,0x79,&uStack_1b,1);
        }
        cVar1 = *(char *)(param_1 + 0x1e1);
        if (cVar1 == '\x01') {
          abStack_19[0] = *(byte *)(param_1 + 0x1e2) & 0xef;
          *(byte *)(param_1 + 0x1e2) = abStack_19[0];
          func_0x0c349adc(param_1,0x1f,abStack_19);
          cVar1 = *(char *)(param_1 + 0x1e1);
        }
        *(char *)(param_1 + 0x1e1) = cVar1 + -1;
        return;
      }
      if (param_2 == 0x1001f) {
        *(undefined1 *)(param_1 + 0x1e2) = *param_3;
      }
      else if (-1 < (int)(param_2 << 0xf)) goto LAB_0c34b4a4;
    }
    else if (param_2 == 0x10021) {
      *(undefined1 *)(param_1 + 0x1e4) = *param_3;
    }
    func_0x0c349adc(param_1,param_2 & 0xff,param_3,1);
  }
  return;
}


