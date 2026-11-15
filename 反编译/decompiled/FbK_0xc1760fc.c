/* FbK @ 0xc1760fc */

void FbK(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    do {
      if (param_2 == 0) {
        return;
      }
      param_1 = (int *)*param_1;
      param_2 = param_2 + -1;
    } while (param_1 != (int *)0x0);
  }
  return;
}

